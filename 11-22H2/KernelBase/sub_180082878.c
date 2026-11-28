/*
 * XREFs of sub_180082878 @ 0x180082878
 * Callers:
 *     sub_180016444 @ 0x180016444 (sub_180016444.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18003E9C4 @ 0x18003E9C4 (sub_18003E9C4.c)
 *     sub_1800437B4 @ 0x1800437B4 (sub_1800437B4.c)
 *     sub_18004398C @ 0x18004398C (sub_18004398C.c)
 *     sub_1800439F0 @ 0x1800439F0 (sub_1800439F0.c)
 *     CreateMutexExW @ 0x180044CD0 (CreateMutexExW.c)
 *     sub_18004512C @ 0x18004512C (sub_18004512C.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_1800829BC @ 0x1800829BC (sub_1800829BC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180138CB8 @ 0x180138CB8 (sub_180138CB8.c)
 */

__int64 __fastcall sub_180082878(__int64 a1, _QWORD *a2)
{
  HANDLE Mutex; // rax
  __int64 v4; // r8
  HANDLE v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  _DWORD *v8; // rax
  int v10; // eax
  unsigned int v11; // ebx
  void *v12; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD *v13; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+288h] [rbp+188h]

  *a2 = 0LL;
  sub_1800437B4(
    Name,
    260LL,
    (__int64)L"Local\\SM0:%lu:%lu:%hs",
    LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
    120,
    a1);
  v14[0] = 0LL;
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  sub_18004512C((__int64 *)v14, (__int64)Mutex);
  v5 = v14[0];
  if ( !v14[0] )
  {
    v7 = sub_180138CB8();
LABEL_13:
    if ( v5 )
      sub_1800681C8(v5);
    return v7;
  }
  sub_18004398C(v14, &v12, v4, 0xFFFFFFFF);
  v13 = 0LL;
  v6 = sub_1800439F0((__int64)Name, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_180013598((int)retaddr, 296, (int)"wil", v6);
    if ( v12 )
      sub_18003E9C4(v12);
    goto LABEL_13;
  }
  v8 = v13;
  if ( v13 )
  {
    *a2 = v13;
    *(_DWORD *)*a2 = *v8 + 1;
LABEL_5:
    if ( v12 )
      sub_18003E9C4(v12);
    if ( v14[0] )
      sub_1800681C8(v14[0]);
    return 0LL;
  }
  v10 = sub_1800829BC(Name, v14, a2);
  v11 = v10;
  if ( v10 >= 0 )
    goto LABEL_5;
  sub_180013598((int)retaddr, 304, (int)"wil", v10);
  if ( v12 )
    sub_18003E9C4(v12);
  if ( v14[0] )
    sub_1800681C8(v14[0]);
  return v11;
}
