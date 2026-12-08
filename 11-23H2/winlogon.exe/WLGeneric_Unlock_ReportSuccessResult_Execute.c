/*
 * XREFs of ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WluiReleaseContext
 *     WluiReportResult
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_Unlock_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  int v2; // edi
  int v3; // eax
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  int v6; // [rsp+40h] [rbp-278h] BYREF
  void *v7; // [rsp+48h] [rbp-270h] BYREF
  __int128 v8; // [rsp+50h] [rbp-268h] BYREF
  __int64 v9; // [rsp+60h] [rbp-258h]
  __int64 v10; // [rsp+80h] [rbp-238h]
  char v11[528]; // [rsp+90h] [rbp-228h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v7 = 0LL;
  v6 = 0;
  v2 = *(_DWORD *)(*(_QWORD *)(v1 + 32) + 520LL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x7Cu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 32) + 520LL) = 0;
  v3 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C1u);
  if ( !v3 )
  {
    goto LABEL_6;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x7Du, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v3);
LABEL_6:
    v4 = WPP_GLOBAL_Control;
  }
  s_xLockoutData = 0;
  if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 1) != 0 && v4->Level >= 5u )
  {
    WPP_SF_(v4->Logger, 0x7Eu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v10 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  ToSetTimeout(120000, (__int64)&v8);
  memset_0(v11, 0, 0x208uLL);
  CUser::GetUserSidString(*(PSID **)(v1 + 32), v11);
  WluiReportResult(
    v2 != 3,
    *(_DWORD *)(v1 + 52),
    *(_DWORD *)(v1 + 56),
    *(_QWORD *)(*(_QWORD *)(v1 + 32) + 96LL),
    *(_QWORD *)(*(_QWORD *)(v1 + 32) + 112LL),
    (__int64)v11,
    &v7,
    &v6);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x7Fu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  ToResetTimeout();
  WluiReleaseContext();
  if ( v7 )
  {
    MemoryFree(v7);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400E3485 = 0;
  return WlStateMachineSetSignal(0, 0LL);
}
