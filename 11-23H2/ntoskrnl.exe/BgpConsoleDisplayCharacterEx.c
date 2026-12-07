/*
 * XREFs of BgpConsoleDisplayCharacterEx
 * Callers:
 *     BgpConsoleDisplayString
 * Callees:
 *     BgpConsoleScrollScreen
 *     BgpDisplayCharacterEx
 */

__int64 BgpConsoleDisplayCharacterEx(
        unsigned __int16 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        ...)
{
  int v5; // esi
  __int64 **v7; // rdx
  int *v8; // rbx
  _DWORD *v9; // r15
  _DWORD *v10; // r12
  int v11; // ebp
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned int v15; // r14d
  __int64 v16; // rcx
  unsigned int v17; // r8d
  unsigned int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // r13d
  __int64 v21; // r14
  int v22; // eax
  __int64 v23; // rax
  unsigned int v24; // r14d
  int v25; // r8d
  __int64 v26; // rax
  unsigned int v27; // eax
  unsigned __int64 v29; // [rsp+40h] [rbp-38h]
  int v30; // [rsp+88h] [rbp+10h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a1;
  if ( a2 > 0x50 )
  {
    return 3221225485LL;
  }
  v7 = (__int64 **)qword_140CF7BA8;
  if ( a3 > *((_DWORD *)qword_140CF7BA8 + 1) )
  {
    return 3221225485LL;
  }
  v8 = (int *)((char *)qword_140CF7BA8 + 68);
  v9 = (char *)qword_140CF7BA8 + 60;
  v10 = (char *)qword_140CF7BA8 + 48;
  v11 = 0;
  v12 = a1 - 8;
  if ( v5 == 8 )
  {
    if ( !*v8 )
    {
      goto LABEL_20;
    }
    v24 = a5;
    v25 = *v8 - 1;
    *v8 = v25;
    v11 = BgpDisplayCharacterEx(
            0x20u,
            v7[5],
            *v9 + *v10 * v25,
            v9[1] + *((_DWORD *)v7 + 18) * *((_DWORD *)v7 + 13),
            v24,
            a4,
            (int *)va,
            &v30,
            v29,
            0LL);
    if ( v11 >= 0 )
    {
      v7 = (__int64 **)qword_140CF7BA8;
      v26 = 3 * ((unsigned int)v8[1] + 25LL * (unsigned int)*v8);
      *((_WORD *)qword_140CF7BA8 + 2 * v26 + 44) = 32;
      *((_DWORD *)v7 + v26 + 20) = a4;
      *((_DWORD *)v7 + v26 + 21) = v24;
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( !v14 )
    {
LABEL_21:
      ++v8[1];
      goto LABEL_22;
    }
    if ( v14 == 3 )
    {
LABEL_22:
      *v8 = 0;
      goto LABEL_23;
    }
    v15 = a5;
    v11 = BgpDisplayCharacterEx(
            v5,
            *((__int64 **)qword_140CF7BA8 + 5),
            *((_DWORD *)qword_140CF7BA8 + 15) + *v8 * *v10,
            *((_DWORD *)qword_140CF7BA8 + 16) + *((_DWORD *)qword_140CF7BA8 + 18) * *((_DWORD *)qword_140CF7BA8 + 13),
            a5,
            a4,
            (int *)va,
            &v30,
            v29,
            0LL);
    if ( v11 >= 0 )
    {
      v16 = 3 * ((unsigned int)v8[1] + 25LL * (unsigned int)*v8);
      v7 = (__int64 **)qword_140CF7BA8;
      *((_WORD *)qword_140CF7BA8 + 2 * v16 + 44) = v5;
      *((_DWORD *)v7 + v16 + 20) = a4;
      *((_DWORD *)v7 + v16 + 21) = v15;
      ++*v8;
      goto LABEL_20;
    }
LABEL_19:
    v7 = (__int64 **)qword_140CF7BA8;
    goto LABEL_20;
  }
  v17 = *v8;
  v18 = 80 - *v8;
  v19 = 5;
  if ( v18 >= 5 || (v19 = 80 - *v8, v18) )
  {
    v20 = a5;
    v21 = v19;
    do
    {
      v22 = BgpDisplayCharacterEx(
              0x20u,
              v7[5],
              *v9 + *v10 * v17,
              v9[1] + v10[1] * v8[1],
              v20,
              a4,
              (int *)va,
              &v30,
              v29,
              0LL);
      v7 = (__int64 **)qword_140CF7BA8;
      v11 = v22;
      if ( v22 >= 0 )
      {
        v23 = 3 * ((unsigned int)v8[1] + 25LL * (unsigned int)*v8);
        *((_WORD *)qword_140CF7BA8 + 2 * v23 + 44) = 32;
        *((_DWORD *)v7 + v23 + 20) = a4;
        *((_DWORD *)v7 + v23 + 21) = v20;
      }
      v17 = ++*v8;
      --v21;
    }
    while ( v21 );
  }
LABEL_20:
  if ( (unsigned int)*v8 >= 0x50 )
  {
    goto LABEL_21;
  }
LABEL_23:
  v27 = v8[1];
  if ( v27 >= *((_DWORD *)v7 + 1) )
  {
    v8[1] = v27 - 1;
    BgpConsoleScrollScreen();
  }
  return (unsigned int)v11;
}
