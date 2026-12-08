/*
 * XREFs of PspQueryRateControlHistory
 * Callers:
 *     NtQueryInformationJobObject
 *     PspEnforceLimitsJobPreCallback
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQuerySchedulingGroupHistory
 *     memset
 *     PspJobIoRateQueryHistory
 *     PspNetRateControlDispatch
 *     RtlClearBits
 *     RtlCopyBitMap
 *     RtlNumberOfSetBits
 */

__int64 __fastcall PspQueryRateControlHistory(PEJOB a1, int a2, char a3, _DWORD *a4, int a5)
{
  __int64 result; // rax
  char v7; // r12
  _JOB_RATE_CONTROL_HEADER **p_CpuRateControl; // rcx
  _JOB_RATE_CONTROL_HEADER *p_IoRateControlHeader; // rdi
  unsigned int v12; // ecx
  unsigned int v13; // esi
  __int64 v14; // r15
  int v15; // ebx
  int v16; // eax
  unsigned int v17; // eax
  unsigned __int8 *BitMapBuffer; // rcx
  unsigned int v19; // r13d
  unsigned int v20; // ebx
  _QWORD *v21; // rdx
  unsigned int v23; // [rsp+24h] [rbp-4Ch] BYREF
  ULONG TargetBit; // [rsp+28h] [rbp-48h] BYREF
  __int64 v25; // [rsp+30h] [rbp-40h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+38h] [rbp-38h] BYREF
  __int128 v27; // [rsp+48h] [rbp-28h] BYREF
  __int128 v28; // [rsp+58h] [rbp-18h]

  result = 0LL;
  v23 = 0;
  TargetBit = 0;
  v25 = 0LL;
  v7 = a3;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *a4 = 0;
  v27 = 0LL;
  v28 = 0LL;
  if ( a5 == 1 )
  {
    p_IoRateControlHeader = &a1->IoRateControlHeader;
  }
  else
  {
    result = (__int64)&a1->NetRateControl;
    p_CpuRateControl = (_JOB_RATE_CONTROL_HEADER **)&a1->CpuRateControl;
    if ( !a5 )
    {
      p_CpuRateControl = (_JOB_RATE_CONTROL_HEADER **)result;
    }
    p_IoRateControlHeader = *p_CpuRateControl;
  }
  if ( p_IoRateControlHeader )
  {
    if ( a5 )
    {
      if ( a5 == 1 )
      {
        result = PspJobIoRateQueryHistory((__int64)a1, &v25, &v23, &TargetBit);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      else
      {
        KeQuerySchedulingGroupHistory((__int64)&p_IoRateControlHeader[3].OverQuotaHistory, &v25, &v23, &TargetBit);
      }
      v12 = v23;
      v13 = TargetBit;
      v14 = v25;
    }
    else
    {
      DWORD2(v27) = 1;
      *(_QWORD *)&v27 = p_IoRateControlHeader[1].OverQuotaHistory.Buffer;
      result = PspNetRateControlDispatch((__int64)&v27);
      if ( (int)result < 0 )
      {
        return result;
      }
      v14 = v28;
      v12 = DWORD2(v28);
      v13 = HIDWORD(v28);
    }
    v15 = a2 - 2;
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        v16 = 600000;
      }
      else
      {
        v16 = 10000;
      }
    }
    else
    {
      v16 = 60000;
    }
    v17 = (v12 + v16 - 1) / v12;
    BitMapBuffer = p_IoRateControlHeader->BitMapBuffer;
    v19 = v17;
    v20 = (v17 + 7) >> 3;
    if ( v20 < 8 )
    {
      v20 = 8;
    }
    if ( p_IoRateControlHeader->BitMapBuffer && p_IoRateControlHeader->BitMapBufferSize < v20 )
    {
      ExFreePoolWithTag(BitMapBuffer, 'bJsP');
      p_IoRateControlHeader->BitMapBuffer = 0LL;
      p_IoRateControlHeader->BitMapBufferSize = 0LL;
    }
    else if ( BitMapBuffer )
    {
      if ( v13 >= 8 * v20 )
      {
        memset(BitMapBuffer, 0, v20);
      }
      else if ( v13 )
      {
        RtlCopyBitMap(&p_IoRateControlHeader->OverQuotaHistory, &p_IoRateControlHeader->OverQuotaHistory, v13);
        RtlClearBits(&p_IoRateControlHeader->OverQuotaHistory, 0, v13);
      }
LABEL_25:
      v21 = p_IoRateControlHeader->BitMapBuffer;
      BitMapHeader.SizeOfBitMap = v19;
      if ( v13 > 0x40 )
      {
        LOBYTE(v13) = 64;
      }
      *v21 = v14 & ((1LL << v13) - 1) | *v21 & ~((1LL << v13) - 1);
      BitMapHeader.Buffer = (unsigned int *)p_IoRateControlHeader->BitMapBuffer;
      result = 100 * RtlNumberOfSetBits(&BitMapHeader) / v19;
      if ( (unsigned int)result >= 0x3C )
      {
        *a4 = 3;
      }
      else if ( (unsigned int)result >= 0x28 )
      {
        *a4 = 2;
      }
      else if ( (unsigned int)result >= 0x14 )
      {
        *a4 = 1;
      }
      if ( v7 )
      {
        return (__int64)memset(p_IoRateControlHeader->BitMapBuffer, 0, p_IoRateControlHeader->BitMapBufferSize);
      }
      return result;
    }
    result = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v20, 'bJsP');
    p_IoRateControlHeader->BitMapBuffer = (unsigned __int8 *)result;
    if ( !result )
    {
      return result;
    }
    p_IoRateControlHeader->OverQuotaHistory.Buffer = (unsigned int *)result;
    p_IoRateControlHeader->OverQuotaHistory.SizeOfBitMap = 8 * v20;
    p_IoRateControlHeader->BitMapBufferSize = v20;
    v7 = a3;
    goto LABEL_25;
  }
  return result;
}
