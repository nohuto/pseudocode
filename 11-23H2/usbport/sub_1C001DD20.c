/*
 * XREFs of sub_1C001DD20 @ 0x1C001DD20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001F530 @ 0x1C001F530 (sub_1C001F530.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C0033594 @ 0x1C0033594 (sub_1C0033594.c)
 *     sub_1C003447C @ 0x1C003447C (sub_1C003447C.c)
 */

__int64 __fastcall sub_1C001DD20(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v7; // rbp
  __int64 v9; // rdi
  _DWORD *v10; // rsi
  int v11; // ebx
  _QWORD *v12; // rsi
  _QWORD *v13; // rbx
  unsigned int v15; // eax

  v7 = a4;
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v9 = *(_QWORD *)(a1 - 7152);
  v10 = *(_DWORD **)(v9 + 64);
  if ( *v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v9 + 64), 0x4F444648uLL, 0LL);
  if ( (v10[332] & 0x2000) != 0 )
  {
    v11 = sub_1C003447C(a1, *(_QWORD *)(a1 - 6144), a2, a3, a4, a5, a6);
    if ( v11 >= 0 )
      sub_1C0033594(v9, a2, a3, v7, a5, a6);
  }
  else
  {
    v12 = v10 + 1310;
    v13 = (_QWORD *)*v12;
    if ( (_QWORD *)*v12 != v12 && v13 )
    {
      while ( v13 != v12 )
      {
        sub_1C00117B0((ULONG_PTR)(v13 - 1), *((_DWORD *)v13 - 2), 0x43676572u);
        if ( (_DWORD)v7 == *((_DWORD *)v13 + 8)
          && a2 == *((_BYTE *)v13 + 16)
          && !(unsigned int)sub_1C001F530((char *)v13 + 36, a3, v7) )
        {
          v15 = *((_DWORD *)v13 + 5);
          if ( v15 > a6 )
          {
            v11 = -1073741789;
          }
          else
          {
            sub_1C001F740(a5, v13[3], v15);
            v11 = 0;
          }
          return v11 != 0 ? 8 : 0;
        }
        v13 = (_QWORD *)*v13;
        if ( !v13 )
          break;
      }
    }
    v11 = -1073741772;
  }
  return v11 != 0 ? 8 : 0;
}
