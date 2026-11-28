/*
 * XREFs of sub_1800E6ACC @ 0x1800E6ACC
 * Callers:
 *     sub_1800D75F4 @ 0x1800D75F4 (sub_1800D75F4.c)
 *     sub_1800D7FB4 @ 0x1800D7FB4 (sub_1800D7FB4.c)
 *     sub_1800E4724 @ 0x1800E4724 (sub_1800E4724.c)
 *     sub_1800E4838 @ 0x1800E4838 (sub_1800E4838.c)
 *     sub_1800E4994 @ 0x1800E4994 (sub_1800E4994.c)
 *     sub_1800E4A18 @ 0x1800E4A18 (sub_1800E4A18.c)
 *     sub_1800E4AF0 @ 0x1800E4AF0 (sub_1800E4AF0.c)
 *     sub_1800E4C0C @ 0x1800E4C0C (sub_1800E4C0C.c)
 *     sub_1800E4D70 @ 0x1800E4D70 (sub_1800E4D70.c)
 *     sub_1800E4E20 @ 0x1800E4E20 (sub_1800E4E20.c)
 *     sub_1800E65F8 @ 0x1800E65F8 (sub_1800E65F8.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     sub_18006CD84 @ 0x18006CD84 (sub_18006CD84.c)
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

char __fastcall sub_1800E6ACC(__int64 a1, unsigned __int64 a2)
{
  size_t v3; // rbp
  char *v4; // rax
  char *v5; // rdi
  const void *v6; // r8
  size_t v7; // rsi
  void *v8; // r14
  char result; // al
  char v10; // [rsp+40h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+44h] [rbp+Ch]

  if ( *(_QWORD *)(a1 + 2080) - *(_QWORD *)(a1 + 2064) > a2 )
    a2 = *(_QWORD *)(a1 + 2080) - *(_QWORD *)(a1 + 2064);
  v3 = 2 * a2;
  v4 = (char *)sub_1800E770C(2 * a2);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(const void **)(a1 + 2064);
    v7 = *(_QWORD *)(a1 + 2072) - (_QWORD)v6;
    sub_18006CD84(v4, v3, v6, v7);
    v8 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      v10 = 0;
      LastError = GetLastError();
      sub_1800E7764(v8);
      sub_180068348((__int64)&v10);
    }
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 2072) = &v5[v7];
    *(_QWORD *)(a1 + 2080) = &v5[v3];
    result = 1;
    *(_QWORD *)(a1 + 2064) = v5;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    return 0;
  }
  return result;
}
