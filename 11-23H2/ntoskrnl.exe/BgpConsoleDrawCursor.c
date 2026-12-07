/*
 * XREFs of BgpConsoleDrawCursor
 * Callers:
 *     BgpConsoleSetCursor
 * Callees:
 *     BgpDisplayCharacterEx
 */

__int64 BgpConsoleDrawCursor()
{
  unsigned int v0; // eax
  __int64 v1; // rdx
  __int64 v2; // rax
  unsigned __int16 v3; // r11
  __int64 v4; // rax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  unsigned __int64 v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+68h] [rbp+10h] BYREF

  v0 = *((_DWORD *)qword_140CF7BA8 + 19);
  if ( v0 )
  {
    v6 = *((_DWORD *)qword_140CF7BA8 + 4);
    v5 = *((_DWORD *)qword_140CF7BA8 + 3);
    if ( v0 >= 0x22 )
    {
      v3 = 9604;
      if ( v0 >= 0x43 )
      {
        v3 = 9608;
      }
    }
    else
    {
      v3 = 95;
    }
  }
  else
  {
    v1 = 25LL * *((unsigned int *)qword_140CF7BA8 + 17);
    v2 = *((unsigned int *)qword_140CF7BA8 + 18);
    v3 = *((_WORD *)qword_140CF7BA8 + 6 * v2 + 6 * v1 + 44);
    v4 = 3 * (v2 + v1);
    v5 = *((_DWORD *)qword_140CF7BA8 + v4 + 20);
    v6 = *((_DWORD *)qword_140CF7BA8 + v4 + 21);
  }
  return BgpDisplayCharacterEx(
           v3,
           *((__int64 **)qword_140CF7BA8 + 5),
           *((_DWORD *)qword_140CF7BA8 + 15) + *((_DWORD *)qword_140CF7BA8 + 17) * *((_DWORD *)qword_140CF7BA8 + 12),
           *((_DWORD *)qword_140CF7BA8 + 16) + *((_DWORD *)qword_140CF7BA8 + 18) * *((_DWORD *)qword_140CF7BA8 + 13),
           v6,
           v5,
           &v10,
           &v9,
           v8,
           0LL);
}
