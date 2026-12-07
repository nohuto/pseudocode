/*
 * XREFs of RtlXRestoreS
 * Callers:
 *     KeRestoreExtendedAndSupervisorState
 *     KeRestoreSupervisorState
 *     KxContextToKframes
 *     PspSetContext
 * Callees:
 *     RtlXRestore
 *     XRestoreSHelper
 */

unsigned __int64 __fastcall RtlXRestoreS(__int64 a1, unsigned __int64 a2)
{
  if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
  {
    return XRestoreSHelper(a1, a2 & *(_QWORD *)(a1 + 520), a2);
  }
  else
  {
    return RtlXRestore(a1, a2);
  }
}
