/*
 * XREFs of ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 * Callees:
 *     ?OnExtList@@YAHPEBG0@Z
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAppPathReader::PathIsRegisteredProgram(LPCWSTR *this)
{
  const WCHAR *ExtensionW; // rax
  unsigned int v3; // ebx
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  ExtensionW = PathFindExtensionW(this[4]);
  v3 = 0;
  if ( (unsigned int)OnExtList(L".exe", ExtensionW) )
  {
    return (unsigned int)CAppPathReader::PathToAppPath((HKEY *)this, v5) != 0;
  }
  return v3;
}
