/*
 * XREFs of ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x1801D0CF4
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18053BCE0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ResetFileClassIcon @ 0x18053BFF8 (ResetFileClassIcon.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800B91B0 (IsDesktopExplorerProcess.c)
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x18053BCA8 (-IsCacheOutOfDate@@YA_NXZ.c)
 */

char __fastcall VerifyFileClassTableIsCurrent(__int64 a1, __int64 a2)
{
  char v2; // bl

  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(a1, a2) )
    return 0;
  v2 = 1;
  if ( !IsDesktopExplorerProcess() )
    return !IsCacheOutOfDate();
  return v2;
}
