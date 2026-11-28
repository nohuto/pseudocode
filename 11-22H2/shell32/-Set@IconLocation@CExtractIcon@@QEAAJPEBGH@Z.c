/*
 * XREFs of ?Set@IconLocation@CExtractIcon@@QEAAJPEBGH@Z @ 0x1803523F4
 * Callers:
 *     ?SetDefaultIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x1801AF720 (-SetDefaultIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z @ 0x180352430 (-SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z.c)
 *     ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180352600 (-SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180352620 (-SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180352640 (-SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::IconLocation::Set(
        CExtractIcon::IconLocation *this,
        const unsigned __int16 *a2,
        int a3)
{
  HRESULT result; // eax

  result = 1;
  if ( !*(_QWORD *)this && *((int *)this + 2) < 0 )
  {
    *((_DWORD *)this + 2) = a3;
    if ( a2 )
    {
      return SHStrDupW(a2, (LPWSTR *)this);
    }
    else
    {
      *(_QWORD *)this = 0LL;
      return 0;
    }
  }
  return result;
}
