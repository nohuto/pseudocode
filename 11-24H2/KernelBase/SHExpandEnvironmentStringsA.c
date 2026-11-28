/*
 * XREFs of SHExpandEnvironmentStringsA @ 0x180139500
 * Callers:
 *     ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z @ 0x180139020 (-_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382EC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ExpandEnvironmentStringsA @ 0x1800CB520 (ExpandEnvironmentStringsA.c)
 *     SHTruncateString @ 0x180139560 (SHTruncateString.c)
 */

__int64 __fastcall SHExpandEnvironmentStringsA(char *a1, char *a2, DWORD a3)
{
  __int64 v3; // rbx
  DWORD v6; // eax
  DWORD v7; // r10d

  v3 = a3;
  v6 = ExpandEnvironmentStringsA(a1, a2, a3);
  v7 = v6;
  if ( v6 <= (unsigned int)v3 )
  {
    if ( !v6 )
      StringCchCopyA(a2, v3, a1);
  }
  else
  {
    SHTruncateString(a2, (unsigned int)v3);
    return 0;
  }
  return v7;
}
