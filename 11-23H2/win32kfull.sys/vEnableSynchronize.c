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
  __int64 v5; // rdx
  int v6; // ecx
  __int64 v7; // rdi
  signed __int32 v8; // ett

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
    v7 = *(_QWORD *)(SGDGetSessionState(v3) + 32);
    if ( (v1 & 0x80u) != 0 && (*(_QWORD *)(v7 + 20256))++ == -1LL )
    {
      *(_QWORD *)(v7 + 20256) = UserSetTimer(v6, v5);
    }
    if ( (v1 & 0x40) != 0 )
    {
      ++*(_DWORD *)(v7 + 20248);
    }
    _m_prefetchw((const void *)(a1 + 40));
    do
    {
      v8 = *(_DWORD *)(a1 + 40);
    }
    while ( v8 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 40), v8 | 0x800, v8) );
    if ( v4 )
    {
      UserLeaveUserCritSec();
    }
  }
}
