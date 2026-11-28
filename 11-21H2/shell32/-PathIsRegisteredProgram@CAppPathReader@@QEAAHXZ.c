/*
 * XREFs of ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x180272F4C
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1804B67D4 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800133B0 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ?OnExtList@@YAHPEBG0@Z @ 0x1800E079C (-OnExtList@@YAHPEBG0@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CAppPathReader::PathIsRegisteredProgram(LPCWSTR *this)
{
  const WCHAR *ExtensionW; // rax
  unsigned int v3; // ebx
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  ExtensionW = PathFindExtensionW(this[4]);
  v3 = 0;
  if ( (unsigned int)OnExtList(L".exe", ExtensionW) )
    return (unsigned int)CAppPathReader::PathToAppPath((CAppPathReader *)this, v5) != 0;
  return v3;
}
