/*
 * XREFs of IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0256D70
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0254EFC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1C0086BD4 (WfpGetTickCount.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     GetTupleStateAuthFwCount @ 0x1C00CF5DA (GetTupleStateAuthFwCount.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C014B9C4 (WfpOptionalGetCachedTupleContext.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C019A684 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C019B4B4 (IPSecDetermineSaMatchInbound.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0252A7C (IPSecRefOffloadParams.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0263CA8 (IPSecUpcallNotifyClearTextResponse.c)
 */

__int64 __fastcall IPSecProcessClearTextOnInboundTransportFilter(
        int a1,
        __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v9; // rdi
  char v10; // r13
  __int16 v11; // r9
  __int16 v12; // r12
  __int64 v13; // rsi
  char v14; // r14
  int v15; // ecx
  __int64 matched; // rax
  volatile signed __int32 *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rax
  unsigned __int32 *v21; // rcx
  unsigned __int32 *v22; // r8
  int v23; // eax
  unsigned __int64 v24; // r9
  unsigned __int64 TickCount; // rax
  unsigned __int32 v27; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int32 v28; // [rsp+5Ch] [rbp-35h] BYREF
  volatile signed __int32 *v29; // [rsp+60h] [rbp-31h] BYREF
  __int128 v30[7]; // [rsp+68h] [rbp-29h] BYREF
  struct _LOCK_STATE_EX v31; // [rsp+E8h] [rbp+57h] BYREF
  char v32; // [rsp+EBh] [rbp+5Ah]
  __int64 v33; // [rsp+F8h] [rbp+67h]

  v33 = a3;
  v32 = HIBYTE(a1);
  *(_WORD *)&v31.OldIrql = 0;
  v31.Flags = 0;
  memset(v30, 0, 0x40uLL);
  v29 = 0LL;
  v9 = 0LL;
  v10 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a2, (__int64)v30);
  v12 = v11 + 2;
  v13 = **(_QWORD **)(a3 + 8);
  if ( v13 )
  {
    v14 = *(_BYTE *)(v13 + 200) & 1;
    if ( v14 )
      goto LABEL_14;
  }
  else
  {
    v14 = v11;
  }
  if ( ((unsigned __int8)v12 & *(_BYTE *)(a4 + 48)) != 0 )
  {
    if ( v13 )
    {
      v15 = *(_DWORD *)(v13 + 48);
      if ( (v15 & 0x100000) != 0 && (*(_DWORD *)(v13 + 200) & 0x100) != 0 && (v15 & 0x200000) == 0 )
      {
        v9 = IPSecUpcallNotifyClearTextResponse(v30);
        if ( v9 )
          goto LABEL_45;
        *(_DWORD *)(v13 + 284) = 0;
      }
    }
    if ( !(unsigned int)GetTupleStateAuthFwCount() )
      goto LABEL_43;
    v10 = 1;
  }
LABEL_14:
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v31);
  matched = IPSecDetermineSaMatchInbound(*(_QWORD *)a4, v30, (KSPIN_LOCK *)v13, (__int64)&v29);
  v17 = v29;
  v9 = matched;
  if ( !matched )
    IPSecRefOffloadParams(12LL, v29);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v31);
  v19 = 0LL;
  if ( v9 )
  {
    v20 = *(_QWORD *)(a4 + 48);
    if ( (v20 & 1) != 0 && (((unsigned __int8)v20 & (unsigned __int8)v12) == 0 || !v14) )
    {
      v9 = 0LL;
      goto LABEL_38;
    }
LABEL_36:
    v9 = WfpReportAppErrorAsNtStatus(v18, (int)"IPSecProcessClearTextOnInboundTransportFilter", -1070202873);
LABEL_37:
    v19 = 0LL;
    goto LABEL_38;
  }
  v18 = *((unsigned int *)v17 + 126);
  if ( (v18 & 0x40000000) == 0 || ((unsigned __int8)v12 & *(_BYTE *)(a4 + 48)) == 0 )
  {
    if ( (v18 & 0x1000) != 0 && WfpGetTickCount() < *((_QWORD *)v17 + 35) )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 52, v24);
      _InterlockedIncrement(v29 + 106);
      TickCount = WfpGetTickCount();
      v18 = (__int64)v29;
      _InterlockedExchange64((volatile __int64 *)v29 + 51, TickCount);
      v17 = v29;
      goto LABEL_38;
    }
    goto LABEL_36;
  }
  if ( v13 && (unsigned int)GetTupleStateAuthFwCount() )
  {
    v28 = v19;
    v27 = v19;
    if ( LODWORD(v30[0]) == 4 )
    {
      v21 = &v27;
      v27 = _byteswap_ulong(DWORD1(v30[0]));
      v22 = &v28;
      v28 = _byteswap_ulong(DWORD2(v30[0]));
    }
    else
    {
      v12 = 23;
      v21 = (unsigned __int32 *)v30 + 1;
      v22 = (unsigned __int32 *)&v30[1] + 1;
    }
    v23 = v19;
    if ( *((_DWORD *)v17 + 30) == 4 && (*((_WORD *)v17 + 515) != (_WORD)v19 || *((_WORD *)v17 + 514) != (_WORD)v19) )
      v23 = 1;
    WfpOptionalGetCachedTupleContext(
      v13,
      BYTE8(v30[3]),
      v12,
      __ROR2__(WORD2(v30[3]), 8),
      __ROR2__(WORD3(v30[3]), 8),
      v22,
      v21,
      a5,
      *(_DWORD *)(v33 + 44),
      v23);
    goto LABEL_37;
  }
LABEL_38:
  if ( v17 )
  {
    IPSecDeRefSa(v18, &v29);
    v19 = 0LL;
  }
  if ( v10 )
  {
    v9 = v19;
    goto LABEL_43;
  }
  if ( v9 )
  {
LABEL_45:
    _InterlockedIncrement(&dword_1C0214E94);
LABEL_46:
    WfpReportErrorIPSec(v9, "IPSecProcessClearTextOnInboundTransportFilter");
    return v9;
  }
LABEL_43:
  *a6 = 4098;
  if ( v9 )
    goto LABEL_46;
  return v9;
}
