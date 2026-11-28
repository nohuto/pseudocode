/*
 * XREFs of SHExpandEnvironmentStringsA @ 0x180146440
 * Callers:
 *     ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z @ 0x1800F56C2 (-_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005C540 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ExpandEnvironmentStringsA @ 0x180063AB0 (ExpandEnvironmentStringsA.c)
 *     SHTruncateString @ 0x1801464B0 (SHTruncateString.c)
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
