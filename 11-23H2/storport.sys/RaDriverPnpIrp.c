/*
 * XREFs of RaDriverPnpIrp
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterPnpIrp
 *     RaUnitPnpIrp
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverPnpIrp(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+28h] [rbp-10h]
  int v9; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v9 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids, a1, a2, v9);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v4 = *(_DWORD **)(a1 + 64);
  if ( *v4 == 1431193940 )
  {
    v5 = RaUnitPnpIrp((__int64)v4, (_IRP *)a2);
  }
  else
  {
    if ( *v4 != 1094997074 )
    {
      v6 = -1073741823;
      goto LABEL_6;
    }
    v5 = RaidAdapterPnpIrp((__int64)v4, a2);
  }
  v6 = v5;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v8) = v6;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids, a1, a2, v8);
  }
  return v6;
}
