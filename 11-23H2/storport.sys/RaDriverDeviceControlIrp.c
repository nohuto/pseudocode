/*
 * XREFs of RaDriverDeviceControlIrp
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterDeviceControlIrp
 *     RaidDriverDeviceControlIrp
 *     RaUnitDeviceControlIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverDeviceControlIrp(__int64 a1, __int64 a2)
{
  int *v4; // rcx
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids, a1, a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v4 = *(int **)(a1 + 64);
  v5 = *v4;
  if ( *v4 == 1431193940 )
  {
    v6 = RaUnitDeviceControlIrp(v4, (PIRP)a2);
  }
  else if ( v5 == 1094997074 )
  {
    v6 = RaidAdapterDeviceControlIrp((__int64)v4, (PIRP)a2);
  }
  else
  {
    if ( v5 != 1146246738 )
    {
      v7 = -1073741823;
      goto LABEL_6;
    }
    v6 = RaidDriverDeviceControlIrp((__int64)v4, (_IRP *)a2);
  }
  v7 = v6;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v9 = v7;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids, a1, a2, v9);
  }
  return v7;
}
