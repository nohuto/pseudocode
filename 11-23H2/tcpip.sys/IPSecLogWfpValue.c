/*
 * XREFs of IPSecLogWfpValue
 * Callers:
 *     IPSecLogWfpIncomingValues
 * Callees:
 *     WPP_SF_Dd
 *     WPP_SF_dd_IPV6_
 *     WPP_SF_ddD
 *     WPP_SF_ddH
 *     WPP_SF_ddh
 *     WPP_SF_ddI
 *     WPP_SF_ddi
 *     WPP_SF_ddl
 *     WPP_SF_ddLD
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecLogWfpValue(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r10d
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  __int16 v6; // ax
  int v7; // r9d
  unsigned __int16 v8; // dx
  __int64 v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  v3 = *(_DWORD *)a3;
  if ( *(int *)a3 > 6 )
  {
    switch ( v3 )
    {
      case 7:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          LODWORD(v10) = *(_DWORD *)(a3 + 8);
          LODWORD(v9) = 7;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddl(
                                               WPP_GLOBAL_Control->Logger,
                                               a2,
                                               a3,
                                               (unsigned __int16)a2,
                                               v9,
                                               v10);
        }
        return result;
      case 8:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          LODWORD(v9) = *(_DWORD *)a3;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddi(
                                               WPP_GLOBAL_Control->Logger,
                                               a2,
                                               a3,
                                               (unsigned __int16)a2,
                                               v9,
                                               **(_QWORD **)(a3 + 8));
        }
        return result;
      case 11:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          LODWORD(v9) = *(_DWORD *)a3;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_dd_IPV6_(
                                               WPP_GLOBAL_Control->Logger,
                                               a2,
                                               a3,
                                               (unsigned __int16)a2,
                                               v9,
                                               *(_QWORD *)(a3 + 8));
        }
        return result;
    }
    goto LABEL_37;
  }
  switch ( v3 )
  {
    case 6:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        LOWORD(v10) = *(_WORD *)(a3 + 8);
        LODWORD(v9) = 6;
        return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddh(WPP_GLOBAL_Control->Logger, a2, a3, (unsigned __int16)a2, v9, v10);
      }
      return result;
    case 0:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_Dd(
                                             WPP_GLOBAL_Control->Logger,
                                             0x15u,
                                             (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids,
                                             (unsigned __int16)a2,
                                             0);
      }
      return result;
    case 1:
      goto LABEL_9;
  }
  if ( v3 != 2 )
  {
    switch ( v3 )
    {
      case 3:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          LODWORD(v11) = *(_DWORD *)(a3 + 8);
          LODWORD(v10) = v11;
          LODWORD(v9) = *(_DWORD *)a3;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddLD(
                                               WPP_GLOBAL_Control->Logger,
                                               a2,
                                               a3,
                                               (unsigned __int16)a2,
                                               v9,
                                               v10,
                                               v11);
        }
        return result;
      case 4:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          LODWORD(v9) = *(_DWORD *)a3;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddI(
                                               WPP_GLOBAL_Control->Logger,
                                               a2,
                                               a3,
                                               (unsigned __int16)a2,
                                               v9,
                                               **(_QWORD **)(a3 + 8));
        }
        return result;
      case 5:
LABEL_9:
        v4 = WPP_GLOBAL_Control;
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          v6 = *(unsigned __int8 *)(a3 + 8);
          v7 = (unsigned __int16)a2;
          v8 = 22;
          return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddH(v4->Logger, v8, a3, v7, *(_DWORD *)a3, v6);
        }
        return result;
    }
LABEL_37:
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      LODWORD(v10) = *(_DWORD *)(a3 + 8);
      LODWORD(v9) = *(_DWORD *)a3;
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddD(WPP_GLOBAL_Control->Logger, a2, a3, (unsigned __int16)a2, v9, v10);
    }
    return result;
  }
  v4 = WPP_GLOBAL_Control;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    v6 = *(_WORD *)(a3 + 8);
    v7 = (unsigned __int16)a2;
    v8 = 23;
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_ddH(v4->Logger, v8, a3, v7, *(_DWORD *)a3, v6);
  }
  return result;
}
