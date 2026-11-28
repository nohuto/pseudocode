/*
 * XREFs of SHExpandEnvironmentStringsW @ 0x180057AA0
 * Callers:
 *     sub_1800FC752 @ 0x1800FC752 (sub_1800FC752.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     ExpandEnvironmentStringsW @ 0x180057E90 (ExpandEnvironmentStringsW.c)
 */

__int64 __fastcall SHExpandEnvironmentStringsW(const WCHAR *a1, WCHAR *a2, DWORD a3)
{
  __int64 v3; // rdi
  DWORD v6; // eax
  DWORD v7; // ebx

  v3 = a3;
  v6 = ExpandEnvironmentStringsW(a1, a2, a3);
  v7 = v6;
  if ( v6 > (unsigned int)v3 )
  {
    if ( (_DWORD)v3 )
      a2[(unsigned int)(v3 - 1)] = 0;
    return 0;
  }
  else if ( !v6 )
  {
    sub_180022D30(a2, v3, (__int64)a1);
  }
  return v7;
}
