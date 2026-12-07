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

__int64 __fastcall RaDriverDeviceControlIrp(__int64 a1, __int64 a2, __int64 a3)
{
  int *v5; // rcx
  int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids, a1, a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v5 = *(int **)(a1 + 64);
  v6 = *v5;
  if ( *v5 == 1431193940 )
  {
    v7 = RaUnitDeviceControlIrp(v5, (PIRP)a2, a3);
  }
  else if ( v6 == 1094997074 )
  {
    v7 = RaidAdapterDeviceControlIrp((__int64)v5, (PIRP)a2);
  }
  else
  {
    if ( v6 != 1146246738 )
    {
      v8 = -1073741823;
      goto LABEL_6;
    }
    v7 = RaidDriverDeviceControlIrp((__int64)v5, (_IRP *)a2);
  }
  v8 = v7;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v10 = v8;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids,
      a1,
      a2,
      v10);
  }
  return v8;
}
