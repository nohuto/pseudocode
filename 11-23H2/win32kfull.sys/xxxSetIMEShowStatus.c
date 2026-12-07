/*
 * XREFs of ?xxxSetIMEShowStatus@@YAHHHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 *     UpdateWinIniInt
 */

__int64 __fastcall xxxSetIMEShowStatus(__int64 a1, __int64 a2, int *a3)
{
  int v4; // esi
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 ProfileUserName; // rax
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int128 v18; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19; // [rsp+30h] [rbp-18h]

  *a3 = 0;
  v4 = a2;
  v5 = a1;
  if ( *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 13968) == (_DWORD)a1 )
  {
    return 1LL;
  }
  if ( !v4 )
  {
    goto LABEL_4;
  }
  v18 = 0LL;
  v19 = 0LL;
  ProfileUserName = CreateProfileUserName((__int64)&v18);
  v11 = ProfileUserName;
  if ( ProfileUserName )
  {
    *a3 = UpdateWinIniInt(ProfileUserName, 0x23u, 0xECu, v5);
    FreeProfileUserName(v11, (__int64)&v18);
  }
  if ( *a3 )
  {
LABEL_4:
    *(_DWORD *)(SGDGetUserSessionState(v7, v6, v8) + 13968) = v5;
    if ( (*gpsi & 4) != 0 )
    {
      if ( gpqForeground )
      {
        v12 = *(_QWORD *)(gpqForeground + 120LL);
        if ( v12 )
        {
          v13 = *(_QWORD *)(v12 + 16);
          v19 = 0LL;
          v18 = 0LL;
          v14 = *(_QWORD *)(v13 + 792);
          if ( v14 )
          {
            if ( (*(_DWORD *)(v13 + 496) & 1) == 0 )
            {
              ThreadLockAlways(v14, (__int64)&v18);
              xxxNotifyImeShowStatus(*(struct tagWND **)(v13 + 792));
              ThreadUnlock1(v16, v15, v17);
            }
          }
        }
      }
    }
    return 1LL;
  }
  return 0LL;
}
