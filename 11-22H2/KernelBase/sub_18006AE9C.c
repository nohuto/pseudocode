/*
 * XREFs of sub_18006AE9C @ 0x18006AE9C
 * Callers:
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     ResolveLocaleName @ 0x18006AD30 (ResolveLocaleName.c)
 * Callees:
 *     sub_180040874 @ 0x180040874 (sub_180040874.c)
 *     sub_18006B004 @ 0x18006B004 (sub_18006B004.c)
 *     sub_18006B0F8 @ 0x18006B0F8 (sub_18006B0F8.c)
 *     sub_18006B224 @ 0x18006B224 (sub_18006B224.c)
 *     sub_18006B2AC @ 0x18006B2AC (sub_18006B2AC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006AE9C(unsigned __int16 *a1, int a2, unsigned int a3)
{
  int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  _BYTE *v9; // rdi
  __int64 v10; // rdx
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v14[176]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v15[176]; // [rsp+F8h] [rbp-10h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  v5 = (int)a1;
  v6 = 0LL;
  if ( !(unsigned int)sub_180040874(a1)
    || (int)sub_18006B004((unsigned int)v15, 85, v5, (unsigned int)&v13) < 0
    || (int)sub_18006B004((unsigned int)v14, 85, v5, (unsigned int)&v12) < 0 )
  {
    return 0LL;
  }
  v7 = sub_18006B0F8(v14, v12);
  v8 = v13;
  v9 = v14;
  if ( v7 != v10 )
    v9 = (_BYTE *)v7;
  while ( v8 > (unsigned __int64)v15 )
  {
    if ( a2 )
      a2 = 0;
    else
      v6 = sub_18006B224(v15, a3);
    if ( v6 && (*(_DWORD *)(v6 + 76) & 0x10000) == 0 )
      return v6;
    if ( v9 > v14 )
      v6 = sub_18006B224(v14, a3);
    if ( v6 && (*(_DWORD *)(v6 + 76) & 0x10000) == 0 )
      return v6;
    v8 = sub_18006B2AC(v15, v8);
    v9 = (_BYTE *)sub_18006B2AC(v14, v9);
  }
  return qword_1803836E0;
}
