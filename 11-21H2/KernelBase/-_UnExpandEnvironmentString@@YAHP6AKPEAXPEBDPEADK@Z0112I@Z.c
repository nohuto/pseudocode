/*
 * XREFs of ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180113450
 * Callers:
 *     ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z @ 0x1800CD190 (-_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z.c)
 * Callees:
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005B5D8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x1800919B0 (lstrlenA.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x1801133B8 (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
 *     ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z @ 0x180113438 (-_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z.c)
 */

__int64 __fastcall _UnExpandEnvironmentString(
        unsigned int (*a1)(void *, const char *, char *, unsigned int),
        void *a2,
        const char *a3,
        char *a4,
        char *a5,
        signed int a6)
{
  int v8; // edi
  int cchCount2; // edi
  int v10; // ebx
  unsigned int v11; // r10d
  CHAR String1[272]; // [rsp+30h] [rbp-138h] BYREF

  v8 = _ExpandEnvironmentStringSimple(0LL, a4, String1, 0x104u);
  if ( !v8 )
    return 0LL;
  cchCount2 = v8 - 1;
  if ( CompareStringA(0x800u, 0x10000001u, String1, cchCount2, a3, cchCount2) != 2 )
    return 0LL;
  v10 = lstrlenA(a3) - cchCount2;
  if ( v10 + lstrlenA(a4) >= a6 )
    return 0LL;
  StringCchCopyA(a5, (unsigned int)a6, a4);
  StringCchCatA(a5, v11, &a3[cchCount2]);
  return 1LL;
}
