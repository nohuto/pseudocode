/*
 * XREFs of ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z
 * Callers:
 *     ?SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall CSettingsManager::SetSearchOnMeteredConnection(RTL_SRWLOCK *this, unsigned __int8 a2, __int64 a3)
{
  unsigned int v4; // esi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-28h] BYREF

  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_SearchOnMeteredConnectionSettingEntry,
      a3,
      1u,
      &v9);
  }
  AcquireSRWLockExclusive(this + 4);
  v9.Ptr = (ULONGLONG)&this[4];
  BYTE1(this[11].Ptr) = v4;
  BYTE6(this[12].Ptr) = 0;
  v5 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchMeteredConnection",
         v4);
  v7 = v5;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0qq_EventWriteTransfer(v6, &ConnectedSearch_SearchOnMeteredConnectionSettingExit, v4, v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v9);
  return v7;
}
