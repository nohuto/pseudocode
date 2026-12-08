/*
 * XREFs of vEnableSynchronize
 * Callers:
 *     <none>
 * Callees:
 *     UserSetTimer
 */

void __fastcall vEnableSynchronize(__int64 a1)
{
  int v1; // esi
  __int64 v3; // rcx
  char v4; // bp
  int v5; // ecx
  __int64 v6; // rdi
  signed __int32 v7; // ett

  v1 = *(_DWORD *)(a1 + 2096);
  if ( (v1 & 0xC0) != 0 )
  {
    if ( (unsigned int)UserIsUserCritSecIn() )
    {
      v4 = 0;
    }
    else
    {
      v4 = 1;
      UserEnterUserCritSec();
    }
    v6 = *(_QWORD *)(SGDGetSessionState(v3) + 32);
    if ( (v1 & 0x80u) != 0 && (*(_QWORD *)(v6 + 20256))++ == -1LL )
    {
      *(_QWORD *)(v6 + 20256) = UserSetTimer(v5);
    }
    if ( (v1 & 0x40) != 0 )
    {
      ++*(_DWORD *)(v6 + 20248);
    }
    _m_prefetchw((const void *)(a1 + 40));
    do
    {
      v7 = *(_DWORD *)(a1 + 40);
    }
    while ( v7 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 40), v7 | 0x800, v7) );
    if ( v4 )
    {
      UserLeaveUserCritSec();
    }
  }
}
