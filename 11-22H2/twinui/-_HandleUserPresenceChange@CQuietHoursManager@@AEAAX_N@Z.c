/*
 * XREFs of ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x18001E170
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18001DEB0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x18007CEDC (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x180350C3C (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 */

void __fastcall CQuietHoursManager::_HandleUserPresenceChange(CQuietHoursManager *this, char a2)
{
  int v3; // ebx
  unsigned __int16 v4; // cx
  unsigned int v5; // edx
  unsigned int v6; // eax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 )
  {
    GetLocalTime(&SystemTime);
    v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
    if ( *((_DWORD *)this + 46) == 1 )
    {
      v5 = *((unsigned __int16 *)this + 96);
      v6 = v4 + 2;
      if ( v4 >= (unsigned __int16)v5 )
      {
        if ( v6 >= v5 + 1440 )
          goto LABEL_9;
      }
      else if ( v6 >= v5 )
      {
        goto LABEL_9;
      }
      *((_DWORD *)this + 45) = 1;
      return;
    }
LABEL_9:
    *((_DWORD *)this + 45) = 2;
    CQuietHoursManager::_UpdateTimers(this, 3LL);
    return;
  }
  v3 = *((_DWORD *)this + 45);
  if ( v3 )
  {
    *((_DWORD *)this + 45) = 0;
    CQuietHoursManager::_EvaluatePolicy(this);
    if ( v3 == 2 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 29);
      SetThreadpoolTimer(*((PTP_TIMER *)this + 28), 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 28), 1);
      AcquireSRWLockExclusive((PSRWLOCK)this + 29);
    }
  }
}
