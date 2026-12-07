/*
 * XREFs of ?TrackedWindowMoveSizeIntercept@NotifyShell@@YAXPEAUtagWND@@IK@Z
 * Callers:
 *     ?DelegateMoveSizeToShell@@YAXPEAUtagWND@@I@Z
 * Callees:
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall NotifyShell::TrackedWindowMoveSizeIntercept(NotifyShell *this, struct tagWND *a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  char v6; // dl

  v3 = a3;
  v5 = (unsigned int)a2;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v6,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      1u,
      0x15u,
      (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
      this,
      v5);
  }
  anonymous_namespace_::NotifyShellSimplePayload(*(_QWORD *)this, 5, v5, v3, 0);
}
