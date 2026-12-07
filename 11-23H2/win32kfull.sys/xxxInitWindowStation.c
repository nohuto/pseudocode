/*
 * XREFs of xxxInitWindowStation
 * Callers:
 *     xxxCreateWindowStation
 * Callees:
 *     ?xxxLoadSomeStrings@@YAXXZ
 *     FinalUserInit
 *     GreTextInitialized
 *     SetIconMetrics
 *     SetKeyboardRate
 *     SetMinMetrics
 *     xxxSetWindowNCMetrics
 */

__int64 xxxInitWindowStation()
{
  struct _UNICODE_STRING *ProfileUserName; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v11; // [rsp+28h] [rbp-30h]
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  v12 = 0LL;
  v13 = 0LL;
  LODWORD(v11) = 0;
  ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v12);
  FastGetProfileIntFromID((__int64)ProfileUserName, 2LL, 606LL, 0LL, (__int64)&guDdeSendTimeout, v11);
  v4 = SGDGetUserSessionState(v2, v1, v3);
  SetKeyboardRate(*(unsigned int *)(v4 + 12620), v5, v6);
  NlsKbdInitializePerSystem();
  xxxLoadSomeStrings();
  if ( !(unsigned int)GreTextInitialized(v7) || (v9 = xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1)) != 0 )
  {
    SetMinMetrics(ProfileUserName, 0LL);
    v9 = SetIconMetrics(ProfileUserName, 0LL);
    if ( v9 )
    {
      v9 = FinalUserInit(v8);
      if ( v9 )
      {
        *(_DWORD *)(gpsi + 6984LL) = 1;
      }
    }
  }
  FreeProfileUserName((__int64)ProfileUserName, (__int64)&v12);
  return v9;
}
