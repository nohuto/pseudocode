/*
 * XREFs of sub_1800D7648 @ 0x1800D7648
 * Callers:
 *     TestRecoverResults_0 @ 0x1800E0214 (TestRecoverResults_0.c)
 * Callees:
 *     ReadProcessMemory @ 0x1800598E0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E67EC @ 0x1800E67EC (sub_1800E67EC.c)
 */

bool __fastcall sub_1800D7648(HANDLE hProcess, const void *a2, void **a3)
{
  unsigned __int64 v5; // rbx
  char *i; // rdx
  void *v7; // r8
  const void *v8; // rdx
  __int128 Buffer; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-28h]

  v11 = 0LL;
  Buffer = 0LL;
  if ( !ReadProcessMemory(hProcess, a2, &Buffer, 0x18uLL, 0LL) )
    return 0;
  v5 = v11;
  if ( v11 > (unsigned __int64)a3[1] && !(unsigned __int8)sub_1800E67EC(a3, v11) )
    return 0;
  for ( i = (char *)a3[2]; (unsigned __int64)i < v5; ++i )
    *((_QWORD *)*a3 + (_QWORD)i) = 0LL;
  v7 = *a3;
  v8 = (const void *)Buffer;
  a3[2] = (void *)v5;
  return ReadProcessMemory(hProcess, v8, v7, 8 * v5, 0LL);
}
