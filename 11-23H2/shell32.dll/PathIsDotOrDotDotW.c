/*
 * XREFs of ?PathIsDotOrDotDotW@@YAHPEBG@Z
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z
 *     ?ValidPathSegment@@YAHPEBG@Z
 *     SHGetDefaultUserPicture
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsDotOrDotDotW(const unsigned __int16 *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 == 46 && (!a1[1] || a1[1] == 46 && !a1[2]) )
  {
    return 1LL;
  }
  return result;
}
