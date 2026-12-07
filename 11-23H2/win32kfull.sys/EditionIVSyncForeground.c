/*
 * XREFs of EditionIVSyncForeground
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     WakeRIT
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall EditionIVSyncForeground(__int64 a1)
{
  char v2; // dl
  char v3; // [rsp+60h] [rbp+8h] BYREF

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      109,
      4u,
      2u,
      0x6Du,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      a1);
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v3);
  *(_QWORD *)IVContainerForegroundSync::windowToForeground = a1;
  WakeRIT(0x100u);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v3);
}
