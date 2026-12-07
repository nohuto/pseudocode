/*
 * XREFs of ?GetCpuSpeedInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCpuSpeedInstantaneous(HANDLE *this, double *a2)
{
  __int64 result; // rax

  if ( !this[72] )
  {
    GamingOverlayExperienceManager::StartPerfDataCollectionThread(this - 17);
  }
  result = 0LL;
  *(_QWORD *)a2 = this[115];
  return result;
}
