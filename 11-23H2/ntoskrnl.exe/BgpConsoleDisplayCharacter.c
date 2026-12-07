/*
 * XREFs of BgpConsoleDisplayCharacter
 * Callers:
 *     <none>
 * Callees:
 *     AnFwFadeCompletion
 *     BgpDisplayCharacterEx
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgpConsoleDisplayCharacter(
        unsigned __int16 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v6; // rsi
  __int64 v7; // r12
  __int64 **v9; // rbx
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rdi
  unsigned __int64 v14; // [rsp+40h] [rbp-38h]
  int v15; // [rsp+50h] [rbp-28h] BYREF
  int v16[3]; // [rsp+54h] [rbp-24h] BYREF

  v6 = a3;
  v7 = a2;
  BgpFwAcquireLock();
  v9 = (__int64 **)qword_140CF7BA8;
  if ( qword_140CF7BA8 )
  {
    if ( (*((_DWORD *)qword_140CF7BA8 + 2) & 0x10000) != 0 )
    {
      AnFwFadeCompletion();
      v9 = (__int64 **)qword_140CF7BA8;
      *((_DWORD *)qword_140CF7BA8 + 2) &= ~0x10000u;
    }
    v11 = v6 + 25 * v7;
    v12 = 3 * v11;
    if ( *((_WORD *)v9 + 6 * v11 + 44) == a1
      && *((_DWORD *)v9 + 3 * v11 + 20) == a4
      && *((_DWORD *)v9 + 3 * v11 + 21) == a5 )
    {
      v10 = 0;
    }
    else
    {
      v10 = BgpDisplayCharacterEx(
              a1,
              v9[5],
              *((_DWORD *)v9 + 15) + *((_DWORD *)v9 + 12) * (int)v7,
              *((_DWORD *)v9 + 16) + *((_DWORD *)v9 + 13) * (int)v6,
              a5,
              a4,
              v16,
              &v15,
              v14,
              0LL);
      if ( v10 >= 0 )
      {
        *((_WORD *)v9 + 2 * v12 + 44) = a1;
        *((_DWORD *)v9 + v12 + 20) = a4;
        *((_DWORD *)v9 + v12 + 21) = a5;
      }
    }
  }
  else
  {
    v10 = -1073741823;
  }
  BgpFwReleaseLock();
  return (unsigned int)v10;
}
