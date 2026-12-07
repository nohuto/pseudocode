/*
 * XREFs of ?WriteIconToICOFile@@YA_NPEBGH0@Z
 * Callers:
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z
 * Callees:
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z
 *     ?IsIconFile@@YA_NPEBG@Z
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z
 */

char __fastcall WriteIconToICOFile(LPCWSTR lpSrc, int a2, const unsigned __int16 *a3)
{
  char v3; // bl
  struct ICONRESOURCE *IconFromICOFile; // rax
  struct ICONRESOURCE *v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( a3 && *a3 )
  {
    if ( IsIconFile(lpSrc) )
    {
      IconFromICOFile = ReadIconFromICOFile(lpSrc);
    }
    else
    {
      IconFromICOFile = ReadIconFromEXEFile(lpSrc, a2);
    }
    v9 = IconFromICOFile;
    if ( IconFromICOFile )
    {
      v3 = WriteIconToICOFile(IconFromICOFile, a3);
      FreeIconResource(&v9);
    }
  }
  return v3;
}
