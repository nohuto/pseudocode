/*
 * XREFs of ?RemoteSyncToggleKeys@@YAXK@Z
 * Callers:
 *     ProcessKeyboardInputWorker
 * Callees:
 *     __security_check_cookie
 *     GetActiveHKL
 *     xxxProcessKeyEvent
 */

void __fastcall RemoteSyncToggleKeys(__int64 a1)
{
  __int64 v1; // rcx
  int v2; // edi
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  __int16 ActiveHKL; // ax
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rcx
  unsigned int v18; // ecx
  _QWORD v19[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h]

  v19[0] = 0LL;
  v20 = 0LL;
  *(_DWORD *)(SGDGetUserSessionState(a1) + 12668) = a1 | 0x8000;
  v19[1] = 0LL;
  if ( gpqForeground )
  {
    v2 = *(_DWORD *)(SGDGetUserSessionState(v1) + 12668) & 0x4000;
    v4 = *(_DWORD *)(SGDGetUserSessionState(v3) + 12668);
    LOBYTE(v6) = ~*(_BYTE *)(SGDGetUserSessionState(v5) + 14061);
    v7 = (v6 >> 1) & 1;
    if ( ((v4 & 4) == 0) != (_BYTE)v7 )
    {
      LOBYTE(v19[0]) = 58;
      WORD1(v19[0]) = 20;
      xxxProcessKeyEvent((unsigned __int8 *)v19, 0LL, v2 != 0, 0, 0LL, 0LL);
      WORD1(v19[0]) = -32748;
      LOBYTE(v19[0]) = 58;
      xxxProcessKeyEvent((unsigned __int8 *)v19, 0LL, v2 != 0, 0, 0LL, 0LL);
    }
    v8 = *(_DWORD *)(SGDGetUserSessionState(v7) + 12668);
    LOBYTE(v10) = ~*(_BYTE *)(SGDGetUserSessionState(v9) + 14092);
    v11 = (v10 >> 1) & 1;
    if ( ((v8 & 2) == 0) != (_BYTE)v11 )
    {
      LOBYTE(v19[0]) = 69;
      WORD1(v19[0]) = 144;
      xxxProcessKeyEvent((unsigned __int8 *)v19, 0LL, v2 != 0, 0, 0LL, 0LL);
      WORD1(v19[0]) = -32624;
      LOBYTE(v19[0]) = 69;
      xxxProcessKeyEvent((unsigned __int8 *)v19, 0LL, v2 != 0, 0, 0LL, 0LL);
    }
    v12 = *(_DWORD *)(SGDGetUserSessionState(v11) + 12668);
    if ( ((v12 & 1) == 0) != ((~*(_BYTE *)(SGDGetUserSessionState(v13) + 14092) & 8) != 0) )
    {
      LOBYTE(v19[0]) = 70;
      WORD1(v19[0]) = 145;
      xxxProcessKeyEvent((unsigned __int8 *)v19, 0LL, v2 != 0, 0, 0LL, 0LL);
      WORD1(v19[0]) = -32623;
      LOBYTE(v19[0]) = 70;
      xxxProcessKeyEvent((unsigned __int8 *)v19, 0LL, v2 != 0, 0, 0LL, 0LL);
    }
    ActiveHKL = GetActiveHKL();
    v15 = 1023LL;
    if ( (ActiveHKL & 0x3FF) == 0x11 )
    {
      v16 = *(_DWORD *)(SGDGetUserSessionState(1023LL) + 12668);
      LOBYTE(v18) = ~*(_BYTE *)(SGDGetUserSessionState(v17) + 14061);
      v15 = (v18 >> 3) & 1;
      if ( ((v16 & 8) == 0) != (_BYTE)v15 )
      {
        LOBYTE(v19[0]) = 112;
        WORD1(v19[0]) = 21;
        xxxProcessKeyEvent((unsigned __int8 *)v19, 0LL, v2 != 0, 0, 0LL, 0LL);
        WORD1(v19[0]) = -32747;
        LOBYTE(v19[0]) = 112;
        xxxProcessKeyEvent((unsigned __int8 *)v19, 0LL, v2 != 0, 0, 0LL, 0LL);
      }
    }
    *(_DWORD *)(SGDGetUserSessionState(v15) + 12668) = 0;
  }
}
