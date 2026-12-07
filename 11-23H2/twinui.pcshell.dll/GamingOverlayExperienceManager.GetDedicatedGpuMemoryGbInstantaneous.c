/*
 * XREFs of ?GetDedicatedGpuMemoryGbInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 */

__int64 __fastcall GamingOverlayExperienceManager::GetDedicatedGpuMemoryGbInstantaneous(
        HANDLE *this,
        double *a2,
        double *a3)
{
  __int64 v6; // r9
  double v7; // xmm0_8
  __int64 v8; // rax
  __int64 v9; // rcx
  double v10; // xmm0_8
  __int64 v11; // rax
  __int64 result; // rax

  if ( !this[72] )
  {
    GamingOverlayExperienceManager::StartPerfDataCollectionThread(this - 17);
  }
  v6 = (__int64)this[104];
  if ( v6 < 0 )
  {
    v8 = (unsigned __int64)this[104] & 1 | ((unsigned __int64)this[104] >> 1);
    v7 = (double)(int)v8 + (double)(int)v8;
  }
  else
  {
    v7 = (double)(int)v6;
  }
  *a2 = v7 / 1048576000.0;
  v9 = (__int64)this[105];
  if ( v9 < 0 )
  {
    v11 = (unsigned __int64)this[105] & 1 | ((unsigned __int64)this[105] >> 1);
    v10 = (double)(int)v11 + (double)(int)v11;
  }
  else
  {
    v10 = (double)(int)v9;
  }
  result = 0LL;
  *a3 = v10 / 1048576000.0;
  return result;
}
