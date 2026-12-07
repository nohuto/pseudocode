/*
 * XREFs of RtlIsImageFullyRetpolined
 * Callers:
 *     MiApplyBootLoadedDriversFixups
 *     MiImportOptimizationCompatibleWithDriverRelocation
 *     MiInitializeRetpoline
 *     MiIsBootImageTargetFullyRetpolined
 *     MiIsImageFullyRetpolined
 *     MiLogRetpolineImageLoadEvents
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfig
 */

__int64 __fastcall RtlIsImageFullyRetpolined(void *a1)
{
  _DWORD *Config; // rax

  Config = LdrImageDirectoryEntryToLoadConfig(a1);
  if ( Config && *Config >= 0x94u )
  {
    return (Config[36] >> 20) & 1;
  }
  else
  {
    return 0LL;
  }
}
