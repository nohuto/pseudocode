/*
 * XREFs of RtlpHpAllocVA
 * Callers:
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeAlloc
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrReserve
 * Callees:
 *     __security_check_cookie
 *     RtlHeapZero
 *     RtlpHpEnvAllocVA
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxAlloc
 */

__int64 __fastcall RtlpHpAllocVA(PVOID *BaseAddress, __int64 *a2, unsigned __int64 a3, int a4, ULONG a5, __int128 *a6)
{
  __int128 v7; // xmm0
  unsigned int v8; // ebx
  __int64 v11; // r8
  char v12; // si
  __int64 v13; // rax
  int v14; // r9d
  ULONG_PTR v15; // r8
  __int64 v16; // r8
  NTSTATUS v17; // edi
  __int64 v19; // rcx
  PVOID v20; // rcx
  __int64 v21; // rdx
  int v22; // [rsp+28h] [rbp-51h]
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-29h] BYREF
  __int64 v24[2]; // [rsp+58h] [rbp-21h]
  int v25; // [rsp+68h] [rbp-11h] BYREF
  int v26; // [rsp+6Ch] [rbp-Dh]
  int v27; // [rsp+70h] [rbp-9h]
  int v28; // [rsp+74h] [rbp-5h]
  __int64 v29; // [rsp+78h] [rbp-1h]

  v25 = 4096;
  v26 = 4096;
  v27 = 0x200000;
  v7 = *a6;
  v28 = 0x200000;
  v29 = 0x100040000000LL;
  v8 = a4 & 0xFEFFFFFF;
  *(_OWORD *)v24 = v7;
  if ( (a4 & 0xFEFFFFFF) != 0x2000 || (a4 & 0x1000000) != 0 )
  {
    v11 = *a2;
    v12 = BYTE1(v24[0]);
    v13 = *a2 - 1;
    v14 = a4 & 0x2000;
    if ( (v8 & 0x2000) != 0 )
    {
      v21 = (unsigned int)*(&v25 + BYTE1(v24[0]));
      v15 = v21 - ((v21 + v13) & (unsigned int)(v21 - 1)) + v11 - 1;
    }
    else
    {
      v15 = v11 - (v13 & 0xFFF) + 4095;
    }
    RegionSize = v15;
    if ( (v8 & 0x1000) != 0 && BYTE1(v24[0]) == 4 )
    {
      *a2 = v15;
      if ( (v8 & 0x40000000) != 0 )
      {
        RtlHeapZero(*BaseAddress, v15);
      }
      goto LABEL_13;
    }
    v16 = 0LL;
    if ( BYTE1(v24[0]) == 5 )
    {
      v16 = a3;
    }
    if ( v14 && (v24[0] & 8) != 0 )
    {
      v8 |= 0x40000u;
    }
    v17 = RtlpHpEnvAllocVA(BaseAddress, &RegionSize, v16, v8, a5, v22, BYTE1(v24[0]), v24[1]);
    if ( v17 >= 0 )
    {
      if ( (v8 & 0x1000) != 0 && (unsigned __int8)(v12 - 2) <= 2u && (v8 & 0x40000000) != 0 )
      {
        RtlHeapZero(*BaseAddress, RegionSize);
      }
      *a2 = RegionSize;
      goto LABEL_13;
    }
  }
  else
  {
    v28 = 0;
    if ( BYTE3(v24[0]) )
    {
      v25 = BYTE3(v24[0]) - 1;
    }
    else
    {
      v25 = -1;
    }
    v26 = BYTE1(v24[0]);
    v27 = BYTE2(v24[0]);
    if ( (v24[0] & 8) != 0 )
    {
      v28 = 1;
    }
    v19 = *a2;
    v29 = v24[1];
    RegionSize = v19 - ((v19 - 1) & 0xFFFFF) + 0xFFFFF;
    v20 = RtlpHpVaMgrCtxAlloc((_RTL_SRWLOCK *)&unk_180188AD8, &RegionSize, a3, &v25);
    if ( v20 )
    {
      *a2 = RegionSize;
      *BaseAddress = v20;
LABEL_13:
      v17 = 0;
      goto LABEL_14;
    }
    v17 = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_14:
  if ( (RtlpHpHeapFeatures & 8) != 0 )
  {
    RtlpHpTlLogVAChange(v8, *a2, (__int64)*BaseAddress, (unsigned int)v17);
  }
  return (unsigned int)v17;
}
