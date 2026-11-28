/*
 * XREFs of ?PathIsDotOrDotDotW@@YAHPEBG@Z @ 0x180309760
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x180309790 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 *     SHGetDefaultUserPicture @ 0x18031C4D0 (SHGetDefaultUserPicture.c)
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x18036803C (-ValidPathSegment@@YAHPEBG@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1803FF91C (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1804C8EA0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x180568EC0 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsDotOrDotDotW(const unsigned __int16 *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 == 46 && (!a1[1] || a1[1] == 46 && !a1[2]) )
    return 1LL;
  return result;
}
