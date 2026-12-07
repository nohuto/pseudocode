/*
 * XREFs of KeRestoreSupervisorState
 * Callers:
 *     IopLiveDumpProcessCorralStateChange
 *     KdExitDebugger
 *     KiFreezeTargetExecution
 * Callees:
 *     KiRestoreIptState
 *     RtlXRestoreS
 */

unsigned __int64 __fastcall KeRestoreSupervisorState(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 result; // rax

  if ( a1 )
  {
    v2 = a2 & 0x100;
    if ( (KeFeatureBits & 0x800000) != 0 && KeEnabledSupervisorXStateFeatures )
    {
      result = RtlXRestoreS(a1 - 512, a2 & KeEnabledSupervisorXStateFeatures);
    }
    if ( (_DWORD)KiIptMsrMask )
    {
      if ( v2 )
      {
        return KiRestoreIptState((unsigned __int64 *)(a1
                                                    + SharedUserData.XState.AllFeatureSize
                                                    - (unsigned __int64)SharedUserData.XState.Size
                                                    + 64));
      }
    }
  }
  return result;
}
