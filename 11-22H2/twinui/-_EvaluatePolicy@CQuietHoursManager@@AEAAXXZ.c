/*
 * XREFs of ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x18007CEDC
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18001DEB0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x18001E170 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x18007CD40 (-ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18007CEA0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x180350830 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CQuietHoursManager::_EvaluatePolicy(CQuietHoursManager *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // ecx

  v2 = *((_DWORD *)this + 47);
  if ( !*((_BYTE *)this + 173) )
  {
    if ( v2 )
    {
      if ( v2 != 2 )
        return;
LABEL_29:
      BiChangeSessionState(10LL);
      *((_DWORD *)this + 47) = 1;
      return;
    }
LABEL_28:
    BiChangeSessionState(9LL);
    goto LABEL_29;
  }
  if ( !v2 )
  {
    v9 = *((_DWORD *)this + 45);
    if ( !v9 )
      goto LABEL_28;
    if ( v9 != 1 )
      return;
    if ( *((_DWORD *)this + 46) == 1 )
      goto LABEL_28;
    if ( *((_DWORD *)this + 46) != 2 )
      return;
LABEL_19:
    BiChangeSessionState(9LL);
    *((_DWORD *)this + 47) = 2;
    return;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    if ( *((_DWORD *)this + 45) != 1 )
      return;
    v6 = *((_DWORD *)this + 46);
    if ( !v6 )
      goto LABEL_20;
    if ( v6 != 2 )
      return;
    v7 = 7LL;
    if ( *((_BYTE *)this + 174) != 1 )
      v7 = 8LL;
    BiChangeSessionState(v7);
    goto LABEL_19;
  }
  if ( v3 == 1 )
  {
    v4 = *((_DWORD *)this + 45);
    if ( !v4 )
      goto LABEL_29;
    if ( v4 == 1 )
    {
      v5 = *((_DWORD *)this + 46);
      if ( v5 )
      {
        if ( v5 == 1 )
          goto LABEL_29;
        return;
      }
LABEL_20:
      v8 = 7LL;
      if ( *((_BYTE *)this + 174) != 1 )
        v8 = 8LL;
      BiChangeSessionState(v8);
      *((_DWORD *)this + 47) = 0;
    }
  }
}
