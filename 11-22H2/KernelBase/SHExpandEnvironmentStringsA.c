/*
 * XREFs of SHExpandEnvironmentStringsA @ 0x18014DB50
 * Callers:
 *     sub_1800FCD92 @ 0x1800FCD92 (sub_1800FCD92.c)
 * Callees:
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 *     ExpandEnvironmentStringsA @ 0x180063BC0 (ExpandEnvironmentStringsA.c)
 *     SHTruncateString @ 0x18014DBC0 (SHTruncateString.c)
 */

__int64 __fastcall SHExpandEnvironmentStringsA(const CHAR *a1, CHAR *a2, DWORD a3)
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
      sub_18005C650(a2, v3, (__int64)a1);
  }
  else
  {
    SHTruncateString(a2, (unsigned int)v3);
    return 0;
  }
  return v7;
}
