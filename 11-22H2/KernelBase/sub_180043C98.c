/*
 * XREFs of sub_180043C98 @ 0x180043C98
 * Callers:
 *     sub_180041F54 @ 0x180041F54 (sub_180041F54.c)
 *     sub_1800829BC @ 0x1800829BC (sub_1800829BC.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     CreateSemaphoreExW @ 0x1800449D0 (CreateSemaphoreExW.c)
 *     sub_18004512C @ 0x18004512C (sub_18004512C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180138CB8 @ 0x180138CB8 (sub_180138CB8.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

__int64 __fastcall sub_180043C98(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  WCHAR *v6; // rax
  __int64 v7; // rdx
  LONG v8; // edi
  __int64 v9; // rbp
  __int64 v10; // r8
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // r8
  WCHAR v15; // r9
  WCHAR *v16; // rax
  LONG v17; // r8d
  unsigned __int64 v18; // r14
  LONG v19; // esi
  HANDLE Semaphore; // rax
  int v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rdx
  WCHAR *v24; // rax
  __int64 v25; // r8
  WCHAR *v26; // rcx
  __int64 v27; // rbx
  char *v28; // rax
  WCHAR v29; // dx
  WCHAR *v30; // rax
  HANDLE v31; // rax
  int v32; // eax
  unsigned int v33; // ebx
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    sub_18013A374(a1);
  sub_180022D30(Name, 260LL, a2);
  v6 = Name;
  v7 = 260LL;
  v8 = 1;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v7;
  }
  while ( v7 );
  v9 = 2147483646LL;
  v10 = (260 - v7) & -(__int64)(v7 != 0);
  if ( v7 )
  {
    v11 = &Name[v10];
    v12 = 260 - v10;
    if ( v10 != 260 )
    {
      v13 = 2147483646LL;
      v14 = (char *)((char *)L"_p0" - (char *)v11);
      do
      {
        if ( !v13 )
          break;
        v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
        if ( !v15 )
          break;
        *v11 = v15;
        --v13;
        ++v11;
        --v12;
      }
      while ( v12 );
    }
    v16 = v11 - 1;
    if ( v12 )
      v16 = v11;
    *v16 = 0;
  }
  v17 = 1;
  v18 = a4 >> 31;
  v19 = a4 & 0x7FFFFFFF;
  if ( v19 )
    v17 = v19;
  Semaphore = CreateSemaphoreExW(0LL, v19, v17, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    sub_18004512C(a1, Semaphore);
  }
  else
  {
    v21 = sub_180138CB8();
    v22 = v21;
    if ( v21 < 0 )
    {
      sub_180013598((int)retaddr, 133, (int)"wil", v21);
      return v22;
    }
  }
  v23 = 260LL;
  v24 = Name;
  do
  {
    if ( !*v24 )
      break;
    ++v24;
    --v23;
  }
  while ( v23 );
  v25 = (260 - v23) & -(__int64)(v23 != 0);
  if ( v23 )
  {
    v26 = &Name[v25];
    v27 = 260 - v25;
    if ( 260 != v25 )
    {
      v28 = (char *)((char *)L"h" - (char *)v26);
      do
      {
        if ( !v9 )
          break;
        v29 = *(WCHAR *)((char *)v26 + (_QWORD)v28);
        if ( !v29 )
          break;
        *v26 = v29;
        --v9;
        ++v26;
        --v27;
      }
      while ( v27 );
    }
    v30 = v26 - 1;
    if ( v27 )
      v30 = v26;
    *v30 = 0;
  }
  if ( (_DWORD)v18 )
    v8 = v18;
  v31 = CreateSemaphoreExW(0LL, v18, v8, Name, 0, 0x1F0003u);
  if ( v31 )
  {
    sub_18004512C(a1 + 8, v31);
    return 0LL;
  }
  v32 = sub_180138CB8();
  v33 = v32;
  if ( v32 >= 0 )
    return 0LL;
  sub_180013598((int)retaddr, 137, (int)"wil", v32);
  return v33;
}
