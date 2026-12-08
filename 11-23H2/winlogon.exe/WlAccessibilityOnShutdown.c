/*
 * XREFs of ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilityOnShutdown(HANDLE **a1)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx

  v2 = CSession::TerminateAtJob(a1[2]);
  if ( v2
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x32u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v2);
  }
  v3 = WlAccessibilitypDeleteSATKey(*((_DWORD *)a1[2] + 22));
  v4 = v3;
  if ( !v3 )
  {
    goto LABEL_3;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x33u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v3);
LABEL_3:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5->Flags[0] & 0x40000) != 0 && v5->Level >= 4u )
  {
    WPP_SF_l(v5->Logger, 0x34u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v4);
  }
  return v4;
}
