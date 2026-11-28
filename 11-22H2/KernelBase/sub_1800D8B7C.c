/*
 * XREFs of sub_1800D8B7C @ 0x1800D8B7C
 * Callers:
 *     sub_1800E0644 @ 0x1800E0644 (sub_1800E0644.c)
 *     sub_1800E2E8C @ 0x1800E2E8C (sub_1800E2E8C.c)
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 * Callees:
 *     sub_180041AB4 @ 0x180041AB4 (sub_180041AB4.c)
 *     sub_1800437B4 @ 0x1800437B4 (sub_1800437B4.c)
 *     sub_18004398C @ 0x18004398C (sub_18004398C.c)
 *     CreateMutexExW @ 0x180044CD0 (CreateMutexExW.c)
 *     sub_18004512C @ 0x18004512C (sub_18004512C.c)
 *     sub_180068138 @ 0x180068138 (sub_180068138.c)
 *     sub_18007FF2C @ 0x18007FF2C (sub_18007FF2C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

_QWORD *__fastcall sub_1800D8B7C(__int64 a1, _QWORD *a2, unsigned int a3, __int64 a4, __int64 *a5, _DWORD *a6)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  HANDLE Mutex; // rax
  __int64 v11; // r8
  _QWORD *v12; // rax
  void *v14[2]; // [rsp+30h] [rbp-E8h] BYREF
  WCHAR Name[80]; // [rsp+40h] [rbp-D8h] BYREF

  if ( (int)sub_1800437B4(Name, 80LL, (__int64)L"Local\\TIP:%d:", a3) < 0 )
    goto LABEL_10;
  v9 = -1LL;
  do
    ++v9;
  while ( Name[v9] );
  if ( !(unsigned int)sub_18007FF2C(a4, &Name[v9], 80 - (int)v9) )
LABEL_10:
    sub_18013A374(v8);
  *a2 = 0LL;
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  sub_18004512C(a5, (__int64)Mutex);
  if ( *a5 || (*a6 |= 0x10000u, *a5) )
  {
    v12 = sub_18004398C((HANDLE *)a5, v14, v11, 0x64u);
    sub_180068138(a2, v12);
    sub_180041AB4(v14);
    if ( !*a2 )
      *a6 |= 0x20000u;
  }
  return a2;
}
