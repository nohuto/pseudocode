/*
 * XREFs of ?Set@IconLocation@CExtractIcon@@QEAAJPEBGH@Z
 * Callers:
 *     ?SetDefaultIcon@CExtractIcon@@UEAAJPEBGH@Z
 *     ?SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z
 *     ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z
 *     ?SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z
 *     ?SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z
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
