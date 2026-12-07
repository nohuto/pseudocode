/*
 * XREFs of RaDriverPnpIrp
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterPnpIrp
 *     RaUnitPnpIrp
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverPnpIrp(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+28h] [rbp-10h]
  int v10; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v10 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x14u,
      (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids,
      a1,
      a2,
      v10);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v5 = *(_DWORD **)(a1 + 64);
  if ( *v5 == 1431193940 )
  {
    v6 = RaUnitPnpIrp((__int64)v5, (_IRP *)a2, a3);
  }
  else
  {
    if ( *v5 != 1094997074 )
    {
      v7 = -1073741823;
      goto LABEL_6;
    }
    v6 = RaidAdapterPnpIrp((__int64)v5, a2);
  }
  v7 = v6;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v9) = v7;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids, a1, a2, v9);
  }
  return v7;
}
