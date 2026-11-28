/*
 * XREFs of ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x1800293D4
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180028FDC (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x18002AA1C (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ?OnExtList@@YAHPEBG0@Z @ 0x18002B3E8 (-OnExtList@@YAHPEBG0@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppPathReader::PathIsRegisteredProgram(LPCWSTR *this)
{
  const WCHAR *ExtensionW; // rax
  unsigned int v3; // r8d
  unsigned int v4; // ebx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  ExtensionW = PathFindExtensionW(this[4]);
  v4 = 0;
  if ( (unsigned int)OnExtList(L".exe", ExtensionW) )
    return CAppPathReader::PathToAppPath((CAppPathReader *)this, v6, v3) != 0;
  return v4;
}
