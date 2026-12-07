/*
 * XREFs of ?VerifyFileClassTableIsCurrent@@YA_NXZ
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z
 *     ResetFileClassIcon
 * Callees:
 *     ?IsCacheOutOfDate@@YA_NXZ
 *     IsDesktopExplorerProcess
 */

char __fastcall VerifyFileClassTableIsCurrent(__int64 a1, __int64 a2)
{
  char v2; // bl

  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(a1, a2) )
  {
    return 0;
  }
  v2 = 1;
  if ( !IsDesktopExplorerProcess() )
  {
    return !IsCacheOutOfDate();
  }
  return v2;
}
