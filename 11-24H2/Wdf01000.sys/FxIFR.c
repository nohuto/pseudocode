/*
 * XREFs of FxIFR
 * Callers:
 *     WPP_IFR_SF_
 *     WPP_IFR_SF__guid_d
 *     WPP_IFR_SF_cd
 *     WPP_IFR_SF_cqcqq
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DD
 *     WPP_IFR_SF_Dd
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_DDd
 *     WPP_IFR_SF_Ddd
 *     WPP_IFR_SF_Dddd
 *     WPP_IFR_SF_dddd
 *     WPP_IFR_SF_DDDDd
 *     WPP_IFR_SF_ddddd
 *     WPP_IFR_SF_dddddd
 *     WPP_IFR_SF_DDDDDDD
 *     WPP_IFR_SF_dddDqqd
 *     WPP_IFR_SF_ddi
 *     WPP_IFR_SF_DDid
 *     WPP_IFR_SF_ddiid
 *     WPP_IFR_SF_ddLLdiDD
 *     WPP_IFR_SF_dDqq
 *     WPP_IFR_SF_dii
 *     WPP_IFR_SF_dLd
 *     WPP_IFR_SF_dq
 *     WPP_IFR_SF_DqD
 *     WPP_IFR_SF_dqd
 *     WPP_IFR_SF_dqdd
 *     WPP_IFR_SF_Dqq
 *     WPP_IFR_SF_dqq
 *     WPP_IFR_SF_Dqqd
 *     WPP_IFR_SF_dqqd
 *     WPP_IFR_SF_ds
 *     WPP_IFR_SF_dZq
 *     WPP_IFR_SF_i
 *     WPP_IFR_SF_id
 *     WPP_IFR_SF_idii
 *     WPP_IFR_SF_iid
 *     WPP_IFR_SF_iiddiidd
 *     WPP_IFR_SF_iii
 *     WPP_IFR_SF_iqdd
 *     WPP_IFR_SF_L
 *     WPP_IFR_SF_LL
 *     WPP_IFR_SF_LLd
 *     WPP_IFR_SF_Lq
 *     WPP_IFR_SF_Lqd
 *     WPP_IFR_SF_Lqqd
 *     WPP_IFR_SF_LqqLd
 *     WPP_IFR_SF_PqD
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qc
 *     WPP_IFR_SF_qcd
 *     WPP_IFR_SF_qcDqd
 *     WPP_IFR_SF_qcq
 *     WPP_IFR_SF_qD
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDd
 *     WPP_IFR_SF_qdD
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qDDd
 *     WPP_IFR_SF_qddd
 *     WPP_IFR_SF_qDDDDsdisd
 *     WPP_IFR_SF_qddq
 *     WPP_IFR_SF_qDiD
 *     WPP_IFR_SF_qdid
 *     WPP_IFR_SF_qdL
 *     WPP_IFR_SF_qDPq
 *     WPP_IFR_SF_qDPqd
 *     WPP_IFR_SF_qdq
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qDqd
 *     WPP_IFR_SF_qdqqqqd
 *     WPP_IFR_SF_qi
 *     WPP_IFR_SF_qid
 *     WPP_IFR_SF_qii
 *     WPP_IFR_SF_qiid
 *     WPP_IFR_SF_qiqd
 *     WPP_IFR_SF_qL
 *     WPP_IFR_SF_ql
 *     WPP_IFR_SF_qld
 *     WPP_IFR_SF_qLL
 *     WPP_IFR_SF_qll
 *     WPP_IFR_SF_qLLd
 *     WPP_IFR_SF_qLqd
 *     WPP_IFR_SF_qLqdi
 *     WPP_IFR_SF_qLsqd
 *     WPP_IFR_SF_qPPd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqcDq
 *     WPP_IFR_SF_qqcDqd
 *     WPP_IFR_SF_qqcLq
 *     WPP_IFR_SF_qqcq
 *     WPP_IFR_SF_qqcqL
 *     WPP_IFR_SF_qqcqLd
 *     WPP_IFR_SF_qqD
 *     WPP_IFR_SF_qqd
 *     WPP_IFR_SF_qqDD
 *     WPP_IFR_SF_qqdd
 *     WPP_IFR_SF_qqddd
 *     WPP_IFR_SF_qqDdqq
 *     WPP_IFR_SF_qqdid
 *     WPP_IFR_SF_qqDLd
 *     WPP_IFR_SF_qqDq
 *     WPP_IFR_SF_qqdq
 *     WPP_IFR_SF_qqdqdd
 *     WPP_IFR_SF_qqDqq
 *     WPP_IFR_SF_qqDqqq
 *     WPP_IFR_SF_qqDqqqd
 *     WPP_IFR_SF_qqiDq
 *     WPP_IFR_SF_qqii
 *     WPP_IFR_SF_qqiid
 *     WPP_IFR_SF_qqLd
 *     WPP_IFR_SF_qqLdqqq
 *     WPP_IFR_SF_qqLL
 *     WPP_IFR_SF_qqLLL
 *     WPP_IFR_SF_qqq
 *     WPP_IFR_SF_qqqD
 *     WPP_IFR_SF_qqqd
 *     WPP_IFR_SF_qqqDd
 *     WPP_IFR_SF_qqqdD
 *     WPP_IFR_SF_qqqi
 *     WPP_IFR_SF_qqqq
 *     WPP_IFR_SF_qqqqd
 *     WPP_IFR_SF_qqqqi
 *     WPP_IFR_SF_qqqqq
 *     WPP_IFR_SF_qqs
 *     WPP_IFR_SF_qqsd
 *     WPP_IFR_SF_qs
 *     WPP_IFR_SF_qsd
 *     WPP_IFR_SF_qZ
 *     WPP_IFR_SF_qZd
 *     WPP_IFR_SF_S
 *     WPP_IFR_SF_s
 *     WPP_IFR_SF_Sd
 *     WPP_IFR_SF_sd
 *     WPP_IFR_SF_sl
 *     WPP_IFR_SF_sq
 *     WPP_IFR_SF_sqq
 *     WPP_IFR_SF_sqqd
 *     WPP_IFR_SF_sqqii
 *     WPP_IFR_SF_sqqLd
 *     WPP_IFR_SF_sqqq
 *     WPP_IFR_SF_sSLSs
 *     WPP_IFR_SF_Z
 *     WPP_IFR_SF_Zd
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     memmove
 */

__int64 FxIFR(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        unsigned __int8 MessageLevel,
        unsigned int MessageFlags,
        _GUID *MessageGuid,
        unsigned __int16 MessageNumber,
        ...)
{
  char *WdfLogHeader; // rbp
  va_list v8; // rcx
  __int64 v9; // rbx
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  __int64 v13; // rsi
  signed __int32 v14; // eax
  unsigned __int64 v15; // rbx
  signed __int32 v16; // r9d
  unsigned __int16 v17; // dx
  __int64 v18; // rdi
  char *v19; // rax
  char *v20; // rsi
  size_t *v21; // rax
  const void *v22; // rcx
  size_t v23; // rbx
  const void **v24; // rdi
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  signed __int32 offsetNew; // [rsp+20h] [rbp-48h]
  char *ap; // [rsp+28h] [rbp-40h] BYREF
  const void *v30; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, MessageNumber);
  va_start(va, MessageNumber);
  v30 = va_arg(va1, const void *);
  if ( FxLibraryGlobals.IfrDisabled )
  {
    return 0LL;
  }
  WdfLogHeader = (char *)FxDriverGlobals->WdfLogHeader;
  if ( WdfLogHeader )
  {
    va_copy(v8, va);
    v9 = 0LL;
    va_copy(ap, va);
    while ( *(_QWORD *)v8 )
    {
      v10 = *((_QWORD *)v8 + 1);
      v8 += 16;
      ap = v8;
      if ( v10 )
      {
        if ( v10 > 0x100 )
        {
          goto $drop_message;
        }
        v9 += (unsigned __int16)v10;
      }
    }
    v11 = 4 - (v9 & 3);
    if ( (v9 & 3) == 0 )
    {
      v11 = 0LL;
    }
    v12 = v11 + v9;
    if ( v12 > 0x100 )
    {
$drop_message:
      _InterlockedIncrement((volatile signed __int32 *)WdfLogHeader + 8);
      return 3221225473LL;
    }
    if ( FxDriverGlobals->FxVerifierOn )
    {
      if ( strncmp(WdfLogHeader + 36, FxDriverGlobals->Public.DriverName, 0x20uLL)
        || RtlCompareMemory(WdfLogHeader, &WdfTraceGuid, 0x10uLL) != 16
        || *((char **)WdfLogHeader + 2) != WdfLogHeader + 72
        || (v26 = *((_DWORD *)WdfLogHeader + 6), *((unsigned __int16 *)WdfLogHeader + 14) > v26)
        || *((unsigned __int16 *)WdfLogHeader + 15) > v26
        || v26 >= 0x10000 )
      {
        FxVerifierDbgBreakPoint(FxDriverGlobals);
      }
    }
    if ( WdfLogHeader[68] )
    {
      v13 = 36LL;
    }
    else
    {
      v13 = 28LL;
    }
    v14 = *((_DWORD *)WdfLogHeader + 7);
    v15 = v13 + v12;
    do
    {
      v16 = v14;
      if ( *((_QWORD *)WdfLogHeader + 2) + (unsigned __int64)*((unsigned int *)WdfLogHeader + 6) < v15
                                                                                                 + *((_QWORD *)WdfLogHeader + 2)
                                                                                                 + (unsigned __int16)v14 )
      {
        v17 = 0;
        offsetNew = (unsigned __int16)v15;
      }
      else
      {
        HIWORD(offsetNew) = v14;
        LOWORD(offsetNew) = v15 + v14;
        v17 = v14;
      }
      v14 = _InterlockedCompareExchange((volatile signed __int32 *)WdfLogHeader + 7, offsetNew, v14);
    }
    while ( v16 != v14 );
    v18 = *((_QWORD *)WdfLogHeader + 2) + v17;
    *(_WORD *)(v18 + 8) = HIWORD(v14);
    *(_WORD *)(v18 + 2) = v15;
    *(_WORD *)(v18 + 10) = MessageNumber;
    *(_DWORD *)(v18 + 4) = _InterlockedIncrement((volatile signed __int32 *)WdfLogHeader + 8);
    *(_GUID *)(v18 + 12) = *MessageGuid;
    if ( WdfLogHeader[68] )
    {
      *(_WORD *)v18 = 12876;
      ap = 0LL;
      if ( WdfLogHeader[69] )
      {
        KeQuerySystemTimePrecise((PLARGE_INTEGER)&ap);
        v19 = ap;
      }
      else
      {
        v19 = *(char **)&SharedUserData.SystemTime.LowPart;
      }
      *(_QWORD *)(v18 + 28) = v19;
    }
    else
    {
      *(_WORD *)v18 = 21068;
    }
    v20 = (char *)(v18 + v13);
    va_copy((va_list)v21, va1);
    v22 = v30;
    if ( v30 )
    {
      do
      {
        v23 = *v21;
        v24 = (const void **)(v21 + 1);
        if ( *v21 )
        {
          memmove(v20, v22, *v21);
          v20 += v23;
        }
        v22 = *v24;
        v21 = (size_t *)(v24 + 1);
      }
      while ( *v24 );
    }
    if ( FxDriverGlobals->FxVerifierOn )
    {
      if ( strncmp(WdfLogHeader + 36, FxDriverGlobals->Public.DriverName, 0x20uLL)
        || RtlCompareMemory(WdfLogHeader, &WdfTraceGuid, 0x10uLL) != 16
        || *((char **)WdfLogHeader + 2) != WdfLogHeader + 72
        || (v27 = *((_DWORD *)WdfLogHeader + 6), *((unsigned __int16 *)WdfLogHeader + 14) > v27)
        || *((unsigned __int16 *)WdfLogHeader + 15) > v27
        || v27 >= 0x10000 )
      {
        FxVerifierDbgBreakPoint(FxDriverGlobals);
      }
    }
    return 0LL;
  }
  return 3221225473LL;
}
