/*
 * XREFs of ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z
 * Callers:
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall _LoadRegIndirectString(HKEY a1, const unsigned __int16 *a2, unsigned __int16 *a3, UINT a4)
{
  unsigned int v6; // ebx
  WCHAR pszSource[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = -2147467259;
  if ( !SHRegGetStringEx(a1, 0LL, a2, 2u, pszSource, 0x104u) && pszSource[0] == 64 )
  {
    return (unsigned int)SHLoadIndirectString(pszSource, a3, a4, 0LL);
  }
  return v6;
}
