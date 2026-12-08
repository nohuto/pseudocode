/*
 * XREFs of FxIFR
 * Callers:
 *     WPP_IFR_SF_
 *     WPP_IFR_SF__guid_d
 *     WPP_IFR_SF_cd
 *     WPP_IFR_SF_cqcqq
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DD
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_DDD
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
 *     WPP_IFR_SF_qiqd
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
 *     ?FxVerifyLogHeader@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_IFR_HEADER@@@Z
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
  _WDF_IFR_HEADER *WdfLogHeader; // rbx
  __int64 v8; // rsi
  va_list v9; // rax
  va_list v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  signed __int32 AsLONG; // eax
  __int64 v14; // r15
  unsigned __int64 v15; // rsi
  signed __int32 v16; // r9d
  unsigned __int16 v17; // dx
  unsigned __int8 *v18; // rdi
  char *v19; // rax
  size_t *v20; // rax
  unsigned __int8 *v21; // rsi
  size_t *v22; // rbp
  size_t v23; // rdi
  signed __int32 offsetNew; // [rsp+20h] [rbp-48h]
  char *ap; // [rsp+28h] [rbp-40h] BYREF
  __int64 v27; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, MessageNumber);
  va_start(va, MessageNumber);
  v27 = va_arg(va1, _QWORD);
  if ( FxLibraryGlobals.IfrDisabled )
  {
    return 0LL;
  }
  WdfLogHeader = (_WDF_IFR_HEADER *)FxDriverGlobals->WdfLogHeader;
  if ( WdfLogHeader )
  {
    v8 = 0LL;
    va_copy(ap, va);
    va_copy(v9, va1);
    while ( *((_QWORD *)v9 - 1) )
    {
      v10 = v9 + 8;
      v11 = *(_QWORD *)v9;
      if ( v11 )
      {
        if ( v11 > 0x100 )
        {
          goto LABEL_25;
        }
        v8 += (unsigned __int16)v11;
      }
      v9 = v10 + 8;
    }
    v12 = ((4 - (v8 & 3)) & -(__int64)((v8 & 3) != 0)) + v8;
    if ( v12 > 0x100 )
    {
LABEL_25:
      _InterlockedIncrement(&WdfLogHeader->Sequence);
      return 3221225473LL;
    }
    FxVerifyLogHeader(FxDriverGlobals, WdfLogHeader);
    AsLONG = WdfLogHeader->Offset.u.AsLONG;
    v14 = WdfLogHeader->UseTimeStamp != 0 ? 36LL : 28LL;
    v15 = v14 + v12;
    do
    {
      v16 = AsLONG;
      if ( &WdfLogHeader->Base[(unsigned __int64)WdfLogHeader->Size] < &WdfLogHeader->Base[(unsigned __int16)AsLONG
                                                                                         + v15] )
      {
        v17 = 0;
        offsetNew = (unsigned __int16)v15;
      }
      else
      {
        HIWORD(offsetNew) = AsLONG;
        LOWORD(offsetNew) = v15 + AsLONG;
        v17 = AsLONG;
      }
      AsLONG = _InterlockedCompareExchange((volatile signed __int32 *)&WdfLogHeader->Offset, offsetNew, AsLONG);
    }
    while ( v16 != AsLONG );
    v18 = &WdfLogHeader->Base[v17];
    *((_WORD *)v18 + 4) = HIWORD(AsLONG);
    *((_WORD *)v18 + 1) = v15;
    *((_WORD *)v18 + 5) = MessageNumber;
    *((_DWORD *)v18 + 1) = _InterlockedIncrement(&WdfLogHeader->Sequence);
    *(_GUID *)(v18 + 12) = *MessageGuid;
    if ( WdfLogHeader->UseTimeStamp )
    {
      ap = 0LL;
      *(_WORD *)v18 = 12876;
      if ( WdfLogHeader->PreciseTimeStamp )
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
    va_copy((va_list)v20, va1);
    v21 = &v18[v14];
    while ( *(v20 - 1) )
    {
      v22 = v20 + 1;
      v23 = *v20;
      if ( *v20 )
      {
        memmove(v21, (const void *)*(v20 - 1), *v20);
        v21 += v23;
      }
      v20 = v22 + 1;
    }
    FxVerifyLogHeader(FxDriverGlobals, WdfLogHeader);
    return 0LL;
  }
  return 3221225473LL;
}
