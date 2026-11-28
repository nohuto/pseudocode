/*
 * XREFs of sub_180043A60 @ 0x180043A60
 * Callers:
 *     sub_1800439F0 @ 0x1800439F0 (sub_1800439F0.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     OpenSemaphoreW @ 0x1800447F0 (OpenSemaphoreW.c)
 *     sub_18006553C @ 0x18006553C (sub_18006553C.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_180043A60(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdx
  WCHAR *v5; // rax
  __int64 v6; // r14
  __int64 v7; // r8
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r8
  WCHAR v12; // r9
  WCHAR *v13; // rax
  HANDLE v14; // rax
  HANDLE v15; // rdi
  int v17; // eax
  unsigned int v18; // esi
  __int64 v19; // rdx
  WCHAR *v20; // rax
  HANDLE v21; // rax
  HANDLE v22; // rbx
  int v23; // eax
  __int64 v24; // r8
  WCHAR *v25; // rdx
  __int64 v26; // rbx
  char *v27; // rcx
  WCHAR v28; // ax
  WCHAR *v29; // rax
  WCHAR Name[264]; // [rsp+30h] [rbp-D0h] BYREF
  void *retaddr; // [rsp+278h] [rbp+178h]

  *a3 = 0LL;
  sub_180022D30(Name, 260LL, a1);
  v4 = 260LL;
  v5 = Name;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = 2147483646LL;
  v7 = (260 - v4) & -(__int64)(v4 != 0);
  if ( v4 )
  {
    v8 = &Name[v7];
    v9 = 260 - v7;
    if ( v7 != 260 )
    {
      v10 = 2147483646LL;
      v11 = (char *)((char *)L"_p0" - (char *)v8);
      do
      {
        if ( !v10 )
          break;
        v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
        if ( !v12 )
          break;
        *v8 = v12;
        --v10;
        ++v8;
        --v9;
      }
      while ( v9 );
    }
    v13 = v8 - 1;
    if ( v9 )
      v13 = v8;
    *v13 = 0;
  }
  v14 = OpenSemaphoreW(0x1F0003u, 0, Name);
  v15 = v14;
  if ( v14 )
  {
    v17 = sub_18006553C(v14);
    v18 = v17;
    if ( v17 < 0 )
    {
      sub_180013598((int)retaddr, 207, (int)"wil", v17);
    }
    else
    {
      v19 = 260LL;
      v20 = Name;
      do
      {
        if ( !*v20 )
          break;
        ++v20;
        --v19;
      }
      while ( v19 );
      v24 = (260 - v19) & -(__int64)(v19 != 0);
      if ( v19 )
      {
        v25 = &Name[v24];
        v26 = 260 - v24;
        if ( 260 != v24 )
        {
          v27 = (char *)((char *)L"h" - (char *)v25);
          do
          {
            if ( !v6 )
              break;
            v28 = *(WCHAR *)((char *)v25 + (_QWORD)v27);
            if ( !v28 )
              break;
            *v25 = v28;
            --v6;
            ++v25;
            --v26;
          }
          while ( v26 );
        }
        v29 = v25 - 1;
        if ( v26 )
          v29 = v25;
        *v29 = 0;
      }
      v21 = OpenSemaphoreW(0x1F0003u, 0, Name);
      v22 = v21;
      if ( v21 )
      {
        v23 = sub_18006553C(v21);
        v18 = v23;
        if ( v23 >= 0 )
        {
          sub_1800681C8(v22);
          *a3 = 0LL;
          sub_1800681C8(v15);
          return 0LL;
        }
        sub_180013598((int)retaddr, 215, (int)"wil", v23);
        sub_1800681C8(v22);
      }
      else
      {
        v18 = sub_180139DD0(retaddr, 213LL, "wil");
      }
    }
    sub_1800681C8(v15);
    return v18;
  }
  else
  {
    if ( GetLastError() == 2 )
      return 0LL;
    return sub_180139DD0(retaddr, 201LL, "wil");
  }
}
