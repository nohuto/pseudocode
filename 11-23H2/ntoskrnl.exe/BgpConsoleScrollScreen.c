/*
 * XREFs of BgpConsoleScrollScreen
 * Callers:
 *     BgpConsoleDisplayCharacterEx
 * Callees:
 *     BgpDisplayCharacterEx
 */

__int64 BgpConsoleScrollScreen()
{
  PVOID v0; // r10
  unsigned int v1; // edi
  __int64 v2; // rsi
  _DWORD *v3; // r11
  _DWORD *v4; // rcx
  unsigned int v5; // r9d
  unsigned int v6; // r15d
  __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int16 v9; // r14
  unsigned int v10; // r12d
  unsigned int v11; // r13d
  int v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // ebp
  unsigned int v15; // edi
  unsigned int v16; // r14d
  __int64 v17; // rsi
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 result; // rax
  unsigned __int64 v22; // [rsp+40h] [rbp-58h]
  int v23; // [rsp+A0h] [rbp+8h] BYREF
  int v24; // [rsp+A8h] [rbp+10h] BYREF
  char *v25; // [rsp+B0h] [rbp+18h]
  char *v26; // [rsp+B8h] [rbp+20h]

  v0 = qword_140CF7BA8;
  v1 = 0;
  v2 = 0LL;
  v3 = (char *)qword_140CF7BA8 + 60;
  v4 = (char *)qword_140CF7BA8 + 48;
  v26 = (char *)qword_140CF7BA8 + 60;
  v25 = (char *)qword_140CF7BA8 + 48;
  do
  {
    v5 = 0;
    if ( *((_DWORD *)v0 + 1) != 1 )
    {
      while ( 1 )
      {
        v6 = v5 + 1;
        v7 = v2 + v5;
        v8 = v2 + v5 + 1;
        v9 = *((_WORD *)v0 + 6 * v8 + 44);
        if ( *((_WORD *)v0 + 6 * v7 + 44) != v9 || *((_DWORD *)v0 + 3 * v7 + 20) != *((_DWORD *)v0 + 3 * v8 + 20) )
        {
          goto LABEL_7;
        }
        if ( *((_DWORD *)v0 + 3 * v7 + 21) != *((_DWORD *)v0 + 3 * v8 + 21) )
        {
          break;
        }
LABEL_9:
        v5 = v6;
        v4 = v25;
        if ( v6 >= *((_DWORD *)v0 + 1) - 1 )
        {
          goto LABEL_10;
        }
      }
      v4 = v25;
LABEL_7:
      v10 = *((_DWORD *)v0 + 3 * v8 + 20);
      v11 = *((_DWORD *)v0 + 3 * v8 + 21);
      v12 = BgpDisplayCharacterEx(
              v9,
              *((__int64 **)v0 + 5),
              *v3 + *v4 * v1,
              v3[1] + v4[1] * v5,
              v11,
              v10,
              &v24,
              &v23,
              v22,
              0LL);
      v0 = qword_140CF7BA8;
      v3 = v26;
      if ( v12 >= 0 )
      {
        *((_WORD *)qword_140CF7BA8 + 6 * v7 + 44) = v9;
        *((_DWORD *)v0 + 3 * v7 + 21) = v11;
        *((_DWORD *)v0 + 3 * v7 + 20) = v10;
      }
      goto LABEL_9;
    }
LABEL_10:
    ++v1;
    v2 += 25LL;
  }
  while ( v1 < 0x50 );
  v13 = 0;
  v14 = *((_DWORD *)v0 + 4);
  v15 = *((_DWORD *)v0 + 1) - 1;
  v16 = *((_DWORD *)v0 + 3);
  v17 = 0LL;
  do
  {
    v18 = BgpDisplayCharacterEx(
            0x20u,
            *((__int64 **)v0 + 5),
            *v3 + *v4 * v13,
            v3[1] + v4[1] * v15,
            v14,
            v16,
            &v24,
            &v23,
            v22,
            0LL);
    v0 = qword_140CF7BA8;
    if ( v18 >= 0 )
    {
      v19 = v17 + v15;
      v20 = 3 * v19;
      *((_WORD *)qword_140CF7BA8 + 2 * v20 + 44) = 32;
      *((_DWORD *)v0 + 3 * v19 + 21) = v14;
      *((_DWORD *)v0 + v20 + 20) = v16;
    }
    v3 = v26;
    ++v13;
    v4 = v25;
    v17 += 25LL;
  }
  while ( v13 < 0x50 );
  *((_DWORD *)v0 + 17) = 0;
  result = (unsigned int)(*((_DWORD *)v0 + 1) - 1);
  *((_DWORD *)v0 + 18) = result;
  return result;
}
