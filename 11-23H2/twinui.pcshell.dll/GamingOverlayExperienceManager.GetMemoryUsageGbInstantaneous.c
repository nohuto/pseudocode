/*
 * XREFs of ?GetMemoryUsageGbInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 */

__int64 __fastcall GamingOverlayExperienceManager::GetMemoryUsageGbInstantaneous(HANDLE *this, double *a2, double *a3)
{
  __int64 result; // rax

  if ( !this[72] )
  {
    GamingOverlayExperienceManager::StartPerfDataCollectionThread(this - 17);
  }
  *(_QWORD *)a2 = this[124];
  result = 0LL;
  *(_QWORD *)a3 = this[125];
  return result;
}
