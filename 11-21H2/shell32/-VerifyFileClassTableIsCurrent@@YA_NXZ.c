/*
 * XREFs of ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18002237C
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18002221C (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ResetFileClassIcon @ 0x1804BBFB8 (ResetFileClassIcon.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x180032634 (-IsCacheOutOfDate@@YA_NXZ.c)
 *     IsDesktopExplorerProcess @ 0x1800CDFE0 (IsDesktopExplorerProcess.c)
 */

char VerifyFileClassTableIsCurrent(void)
{
  char v0; // bl

  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
    return 0;
  v0 = 1;
  if ( !(unsigned int)IsDesktopExplorerProcess() )
    return !IsCacheOutOfDate();
  return v0;
}
