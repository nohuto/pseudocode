/*
 * XREFs of ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z
 * Callers:
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z
 * Callees:
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall CSettingsManager::SetShareHistory(RTL_SRWLOCK *this, unsigned __int8 a2, __int64 a3)
{
  unsigned int v4; // ebp
  int v5; // edi
  __int64 v6; // rcx
  CConnectedSearchTransport *v7; // rcx
  char v8; // al
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-48h] BYREF

  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ShareHistorySettingEntry,
      a3,
      1u,
      &v10);
  }
  AcquireSRWLockExclusive(this + 7);
  v10.Ptr = (ULONGLONG)&this[7];
  BYTE4(this[11].Ptr) = v4;
  BYTE1(this[13].Ptr) = 0;
  v5 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchShareHistory",
         v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v10);
  if ( v5 >= 0 )
  {
    AcquireSRWLockExclusive(this + 9);
    v8 = BYTE4(this[12].Ptr);
    v10.Ptr = (ULONGLONG)&this[9];
    if ( (_BYTE)v4 )
    {
      if ( v8 )
      {
        v5 = CConnectedSearchTransport::ClearAllCookies(v7);
        if ( v5 >= 0 )
        {
          v5 = SHRegSetBOOL(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 L"ConnectedSearchAnonymousMode",
                 0);
          if ( v5 >= 0 )
          {
            BYTE4(this[12].Ptr) = 0;
          }
        }
      }
    }
    else if ( !v8 )
    {
      v5 = CConnectedSearchTransport::ClearAllCookies(v7);
      if ( v5 >= 0 )
      {
        v5 = SHRegSetBOOL(
               HKEY_CURRENT_USER,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               L"ConnectedSearchAnonymousMode",
               1);
        if ( v5 >= 0 )
        {
          BYTE4(this[12].Ptr) = 1;
        }
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0qq_EventWriteTransfer(v6, &ConnectedSearch_ShareHistorySettingExit, v4, v5);
  }
  return (unsigned int)v5;
}
