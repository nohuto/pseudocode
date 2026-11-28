/*
 * XREFs of sub_18014D654 @ 0x18014D654
 * Callers:
 *     sub_1800FCDAA @ 0x1800FCDAA (sub_1800FCDAA.c)
 * Callees:
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800FCD92 @ 0x1800FCD92 (sub_1800FCD92.c)
 *     sub_18014D520 @ 0x18014D520 (sub_18014D520.c)
 */

__int64 sub_18014D654(_QWORD a1, _QWORD a2, const CHAR *a3, const char *a4, _BYTE *a5, signed int a6, ...)
{
  int v8; // edi
  unsigned int cchCount2; // edi
  unsigned int v10; // ebx
  unsigned int v11; // r10d
  CHAR String1[272]; // [rsp+30h] [rbp-138h] BYREF

  v8 = sub_1800FCD92(0LL, (__int64)a4, (__int64)String1, 0x104u);
  if ( !v8 )
    return 0LL;
  cchCount2 = v8 - 1;
  if ( CompareStringA(0x800u, 0x10000001u, String1, cchCount2, a3, cchCount2) != 2 )
    return 0LL;
  v10 = lstrlenA(a3) - cchCount2;
  if ( (int)(v10 + lstrlenA(a4)) >= a6 )
    return 0LL;
  sub_18005C650(a5, (unsigned int)a6, (__int64)a4);
  sub_18014D520(a5, v11, (__int64)&a3[cchCount2]);
  return 1LL;
}
