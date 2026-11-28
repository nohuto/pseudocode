/*
 * XREFs of ?PathIsDotOrDotDotW@@YAHPEBG@Z @ 0x18035D0A0
 * Callers:
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1801C695C (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x18035D0D0 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 *     SHGetDefaultUserPicture @ 0x180393240 (SHGetDefaultUserPicture.c)
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x1803EF3AC (-ValidPathSegment@@YAHPEBG@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x18054EFD0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1806199D4 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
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
