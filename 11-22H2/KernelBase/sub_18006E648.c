/*
 * XREFs of sub_18006E648 @ 0x18006E648
 * Callers:
 *     sub_18006E480 @ 0x18006E480 (sub_18006E480.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180014E20 @ 0x180014E20 (sub_180014E20.c)
 *     sub_180014EE8 @ 0x180014EE8 (sub_180014EE8.c)
 *     sub_18001B20C @ 0x18001B20C (sub_18001B20C.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 *     sub_18001D80C @ 0x18001D80C (sub_18001D80C.c)
 *     sub_18001E21C @ 0x18001E21C (sub_18001E21C.c)
 *     sub_18006E81C @ 0x18006E81C (sub_18006E81C.c)
 *     sub_180156CF4 @ 0x180156CF4 (sub_180156CF4.c)
 */

__int64 __fastcall sub_18006E648(unsigned int *Src, unsigned __int64 a2, const wchar_t *a3)
{
  int v5; // eax
  int v6; // edx
  int v7; // edi
  const wchar_t *v8; // rcx
  PVOID v9; // rax
  __int64 v10; // rax
  __int64 v11; // rsi
  const wchar_t *v12; // rdx
  int v13; // eax
  __int64 v14; // rdi
  int v15; // r15d
  char *v16; // rax
  char *v17; // rbx
  char *v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  char *v21; // [rsp+40h] [rbp-10h] BYREF
  __int64 v22; // [rsp+48h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  int v24; // [rsp+88h] [rbp+38h] BYREF

  v5 = sub_18001D80C(Src, a2);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = L"<PEB>";
    if ( a3 )
      LODWORD(v8) = (_DWORD)a3;
    sub_180156CF4((_DWORD)v8, v5, v6, 0, 944329281, (__int64)Src);
    return (unsigned int)v7;
  }
  v9 = sub_18001E21C(0xB0uLL);
  if ( v9 )
  {
    v10 = sub_18001B20C((__int64)v9);
    v20 = v10;
    v11 = v10;
    if ( v10 )
    {
      v12 = L"<PEB>";
      if ( a3 )
        v12 = a3;
      v13 = sub_180014EE8(Src, (__int64)v12, v10);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v14 = *(_QWORD *)(v11 + 88);
        v22 = 0LL;
        v15 = *(_DWORD *)(v14 + 24)
            + *(unsigned __int16 *)(v14 + 20)
            + *(unsigned __int16 *)(v14 + 22)
            + *(unsigned __int16 *)(v14 + 28);
        v16 = (char *)sub_18001E21C((unsigned int)(v15 + 48));
        v19 = v16;
        v17 = v16;
        if ( v16 )
        {
          v24 = v15;
          v21 = v16 + 48;
          v7 = sub_18006E81C(v14, v16, &v24, &v21);
          if ( v7 >= 0 )
          {
            sub_18001D5E8(0LL);
            qword_180383710 = v11;
            qword_180383718 = v11;
            qword_180383720 = v17;
            LODWORD(Size) = v15 + 48;
            sub_18001D5E8(0LL);
            sub_18001D5E8(0LL);
            return 0LL;
          }
        }
        else
        {
          v7 = -2147024882;
          sub_180013598(
            (int)retaddr,
            553,
            (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
            -2147024882);
        }
        sub_180014E20(&v19);
        sub_180013598((int)retaddr, 155, (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp", v7);
        sub_180014E20(&v22);
      }
      else
      {
        sub_180013598((int)retaddr, 150, (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp", v13);
      }
      goto LABEL_18;
    }
  }
  else
  {
    v20 = 0LL;
  }
  v7 = -2147024882;
LABEL_18:
  sub_180014E20(&v20);
  return (unsigned int)v7;
}
