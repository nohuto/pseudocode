/*
 * XREFs of ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180145F44
 * Callers:
 *     ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z @ 0x1800F56DA (-_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z.c)
 * Callees:
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     lstrlenA @ 0x180058630 (lstrlenA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005C540 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z @ 0x1800F56C2 (-_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z.c)
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x180145E10 (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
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
