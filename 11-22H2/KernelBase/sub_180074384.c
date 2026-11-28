/*
 * XREFs of sub_180074384 @ 0x180074384
 * Callers:
 *     sub_180073CA8 @ 0x180073CA8 (sub_180073CA8.c)
 *     sub_180073ED8 @ 0x180073ED8 (sub_180073ED8.c)
 *     sub_18007403C @ 0x18007403C (sub_18007403C.c)
 *     sub_180074270 @ 0x180074270 (sub_180074270.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

char __fastcall sub_180074384(__int16 *a1, const void **a2, unsigned __int64 a3)
{
  char *v4; // r8
  __int16 v7; // ax
  char *v8; // rcx
  char result; // al
  char *v10; // rbp
  char *v11; // rbp
  unsigned __int16 Destination; // [rsp+20h] [rbp-38h] BYREF

  v4 = (char *)*a2;
  if ( *((_BYTE *)a1 + 2) == 1 )
  {
    v10 = v4 + 2;
    if ( (unsigned __int64)(v4 + 2) > a3 )
      return 0;
    *((_QWORD *)a1 + 2) = v4;
    memcpy_s(&Destination, 2uLL, v4, 2uLL);
    *((_DWORD *)a1 + 1) = Destination;
    goto LABEL_8;
  }
  if ( *((_BYTE *)a1 + 2) == 2 )
  {
    v10 = v4 + 4;
    if ( (unsigned __int64)(v4 + 4) > a3 )
      return 0;
    *((_QWORD *)a1 + 2) = v4;
    memcpy_s(a1 + 2, 4uLL, v4, 4uLL);
LABEL_8:
    v4 = v10;
  }
  v7 = *a1;
  a1[4] = *a1;
  if ( !v7 )
  {
    v11 = v4 + 2;
    if ( (unsigned __int64)(v4 + 2) > a3 )
      return 0;
    memcpy_s(a1 + 4, 2uLL, v4, 2uLL);
    v4 = v11;
  }
  v8 = &v4[(unsigned __int16)a1[4]];
  if ( (unsigned __int64)v8 <= a3 )
  {
    *((_QWORD *)a1 + 3) = v4;
    result = 1;
    *a2 = v8;
    return result;
  }
  return 0;
}
