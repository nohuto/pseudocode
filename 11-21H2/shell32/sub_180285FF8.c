/*
 * XREFs of sub_180285FF8 @ 0x180285FF8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180285FF8(PWSTR pszUniqueName, PCWSTR pszPath, PCWSTR pszShort, PCWSTR pszFileSpec)
{
  char v4; // of

  if ( !v4 )
    JUMPOUT(0x180285FD5LL);
  __asm { rcl     byte ptr [rax], 1 }
  return PathYetAnotherMakeUniqueName(pszUniqueName, pszPath, pszShort, pszFileSpec);
}
