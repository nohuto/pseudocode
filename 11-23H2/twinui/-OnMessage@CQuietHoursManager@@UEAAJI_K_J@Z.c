/*
 * XREFs of ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18001DEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ @ 0x18001E144 (-_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x18001E160 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18007CD90 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x18007CDCC (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x1801132B8 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x1803506CC (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 */

__int64 __fastcall CQuietHoursManager::OnMessage(RTL_SRWLOCK *this, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  bool EffectiveUserPresence; // al
  CQuietHoursManager *v8; // rcx
  __int64 v10; // rax

  if ( a2 == 26 )
  {
    if ( !a3 && a4 && !_wcsicmp((const wchar_t *)a4, L"Policy") )
    {
      AcquireSRWLockExclusive(this + 15);
      CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-14], 1);
      goto LABEL_11;
    }
  }
  else if ( BYTE5(this[7].Ptr) == 1 )
  {
    if ( a2 != 536 )
    {
      if ( a2 != 30 )
        return 0LL;
      AcquireSRWLockExclusive(this + 15);
      if ( LOWORD(this[10].Ptr) != WORD1(this[10].Ptr) )
      {
        CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)&this[-14]);
        CQuietHoursManager::_UpdateTimers(&this[-14], 4LL);
        CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)&this[-14]);
      }
      goto LABEL_11;
    }
    if ( a3 == 32787 && a4 )
    {
      AcquireSRWLockExclusive(this + 15);
      v6 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
        v6 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
      if ( v6 )
      {
        v10 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1;
        if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1 )
          v10 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_USER_PRESENCE.Data4;
        if ( v10 )
          goto LABEL_11;
        HIBYTE(this[7].Ptr) = *(_BYTE *)(a4 + 20) == 0;
      }
      else
      {
        LOBYTE(this[8].Ptr) = *(_BYTE *)(a4 + 20) != 0;
      }
      EffectiveUserPresence = CQuietHoursManager::_GetEffectiveUserPresence((CQuietHoursManager *)&this[-14]);
      CQuietHoursManager::_HandleUserPresenceChange(v8, EffectiveUserPresence);
LABEL_11:
      ReleaseSRWLockExclusive(this + 15);
    }
  }
  return 0LL;
}
