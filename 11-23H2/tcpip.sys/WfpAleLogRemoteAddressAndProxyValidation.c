/*
 * XREFs of WfpAleLogRemoteAddressAndProxyValidation
 * Callers:
 *     WfpAleValidateRemoteAddressAndProxyInRecord
 * Callees:
 *     WPP_SF_s_IPV4_q
 *     WPP_SF_s_IPV6_q
 *     WPP_SF_sq
 *     WPP_SF_sSq
 */

__int64 __fastcall WfpAleLogRemoteAddressAndProxyValidation(
        __int64 a1,
        __int16 a2,
        const wchar_t *a3,
        __int64 a4,
        int a5)
{
  int v6; // ebx
  const wchar_t **v7; // r8
  const wchar_t *v10; // r10
  unsigned int v11; // edi
  unsigned int v12; // ebx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  unsigned __int16 v14; // dx

  v6 = a4;
  v7 = (const wchar_t **)*((_QWORD *)a3 + 9);
  if ( !v7 || (v10 = *v7) == 0LL && (*((_QWORD *)a3 + 7) || *((_QWORD *)a3 + 8)) )
  {
    v10 = a3;
  }
  v11 = (_DWORD)a4 != 0 ? 5 : 2;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
    {
      WPP_SF_sq(
        WPP_GLOBAL_Control->Logger,
        0x1Bu,
        (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
        "WfpAleLogRemoteAddressAndProxyValidation",
        a3);
    }
    goto LABEL_27;
  }
  if ( !(_DWORD)a4 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
    {
      WPP_SF_sSq(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)v7, a4, v10 + 52, a3);
      return NetioNrtWppLogRecord((__int64)a3, v11);
    }
    goto LABEL_27;
  }
  if ( *v7 || !*((_QWORD *)a3 + 7) && !*((_QWORD *)a3 + 8) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= v11
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
    {
      WPP_SF_sSq(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)v7, a4, v10 + 52, a3);
      goto LABEL_28;
    }
LABEL_27:
    if ( !v6 )
    {
      return NetioNrtWppLogRecord((__int64)a3, v11);
    }
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || WPP_GLOBAL_Control->Level < v11
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
  {
    goto LABEL_27;
  }
  WPP_SF_sq(
    WPP_GLOBAL_Control->Logger,
    0x18u,
    (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
    "WfpAleLogRemoteAddressAndProxyValidation",
    a3);
LABEL_28:
  v12 = a5 != 0 ? 5 : 2;
  if ( a2 == 2 )
  {
    if ( a5 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < v12
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
      {
        goto LABEL_44;
      }
      v14 = 28;
    }
    else
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < v12
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
      {
        goto LABEL_44;
      }
      v14 = 29;
    }
    WPP_SF_s_IPV4_q(v13->Logger, v14, (__int64)v7, a4, a1, a3);
LABEL_44:
    v11 = a5 != 0 ? 5 : 2;
    return NetioNrtWppLogRecord((__int64)a3, v11);
  }
  if ( a5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= v12
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
    {
      WPP_SF_s_IPV6_q(WPP_GLOBAL_Control->Logger, 0x1Eu, (__int64)v7, a4, a1, a3);
    }
    goto LABEL_44;
  }
  v11 = 2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= v12
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x10u) )
  {
    WPP_SF_s_IPV6_q(WPP_GLOBAL_Control->Logger, 0x1Fu, (__int64)v7, a4, a1, a3);
  }
  return NetioNrtWppLogRecord((__int64)a3, v11);
}
