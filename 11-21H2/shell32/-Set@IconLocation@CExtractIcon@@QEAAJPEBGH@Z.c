/*
 * XREFs of ?Set@IconLocation@CExtractIcon@@QEAAJPEBGH@Z @ 0x180104B40
 * Callers:
 *     ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180104B30 (-SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetDefaultIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x1802FE2F0 (-SetDefaultIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z @ 0x1802FE300 (-SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z.c)
 *     ?SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x1802FE4D0 (-SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x1802FE4F0 (-SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::IconLocation::Set(LPWSTR *ppwsz, LPCWSTR psz, int a3)
{
  HRESULT result; // eax

  result = 1;
  if ( !*ppwsz && *((int *)ppwsz + 2) < 0 )
  {
    *((_DWORD *)ppwsz + 2) = a3;
    if ( psz )
    {
      return SHStrDupW(psz, ppwsz);
    }
    else
    {
      *ppwsz = 0LL;
      return 0;
    }
  }
  return result;
}
