/*
 * XREFs of PrepareForLogoff
 * Callers:
 *     NtUserPrepareForLogoff
 * Callees:
 *     RegisterPerUserKeyboardIndicators
 */

__int64 PrepareForLogoff()
{
  __int64 v0; // rcx
  __int64 ProfileUserName; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 0x20000000) != 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 768LL) + 24LL) & 0x80u) != 0 )
  {
    return 0LL;
  }
  if ( PsGetThreadProcessId((PETHREAD)*gptiCurrent) == (HANDLE)gpidLogon && !gProtocolType )
  {
    v0 = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 664LL);
    if ( v0 )
    {
      if ( *(_DWORD *)(v0 + 184) || *(_DWORD *)(v0 + 188) )
      {
        v5 = 0LL;
        v6 = 0LL;
        ProfileUserName = CreateProfileUserName((__int64)&v5);
        RegisterPerUserKeyboardIndicators(ProfileUserName, v2, v3);
        FreeProfileUserName(ProfileUserName, (__int64)&v5);
      }
    }
  }
  return 1LL;
}
