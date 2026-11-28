/*
 * XREFs of sub_18014C814 @ 0x18014C814
 * Callers:
 *     sub_1800FC76A @ 0x1800FC76A (sub_1800FC76A.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800FC752 @ 0x1800FC752 (sub_1800FC752.c)
 */

__int64 sub_18014C814(_QWORD a1, _QWORD a2, const WCHAR *a3, const WCHAR *a4, _WORD *a5, unsigned int a6, ...)
{
  int v8; // edi
  unsigned int cchCount2; // edi
  unsigned int v10; // ebx
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  v8 = sub_1800FC752(0LL, a4, String1, 0x104u);
  if ( !v8 )
    return 0LL;
  cchCount2 = v8 - 1;
  if ( CompareStringW(0x800u, 0x10000001u, String1, cchCount2, a3, cchCount2) != 2 )
    return 0LL;
  v10 = lstrlenW(a3) - cchCount2;
  if ( (int)(v10 + lstrlenW(a4)) >= (int)a6 )
    return 0LL;
  sub_180022D30(a5, a6, (__int64)a4);
  sub_180043EBC(a5, a6, (__int64)&a3[cchCount2]);
  return 1LL;
}
