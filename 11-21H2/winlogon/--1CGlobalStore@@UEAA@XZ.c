/*
 * XREFs of ??1CGlobalStore@@UEAA@XZ @ 0x14001A8D8
 * Callers:
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14001A4E0 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14000A618 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z @ 0x14001A7D0 (-SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z.c)
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14001A880 (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x14001A8B0 (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     NotifyUnloadConfiguration @ 0x14001B140 (NotifyUnloadConfiguration.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14003A988 (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 */

void __fastcall CGlobalStore::~CGlobalStore(CGlobalStore *this)
{
  HKEY v2; // rcx
  int v3; // r8d
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  bool v8; // zf

  *(_QWORD *)this = &CGlobalStore::`vftable';
  v2 = (HKEY)*((_QWORD *)this + 23);
  if ( v2 )
  {
    RegCloseKey(v2);
    *((_QWORD *)this + 23) = 0LL;
  }
  v3 = *((_DWORD *)this + 25);
  if ( v3 )
    CGlobalStore::SetMsv10ProcessOptions(this, 1u, v3);
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    LsaDeregisterLogonProcess(v4);
    *((_QWORD *)this + 9) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 10);
  if ( v5 )
    CloseHandle(v5);
  CGlobalStore::FreeCredentials(this);
  if ( *((_QWORD *)this + 15) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_02327e447112368b3f5f4576892f82f4_Traceguids);
    }
    UHHeapFree((void **)this + 15);
    *((_QWORD *)this + 15) = 0LL;
  }
  if ( *((_QWORD *)this + 16) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_02327e447112368b3f5f4576892f82f4_Traceguids);
    }
    UHHeapFree((void **)this + 16);
    *((_QWORD *)this + 16) = 0LL;
  }
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    this,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)this + 17);
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    this,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)this + 18);
  CGlobalStore::FreeSwitchUserLogonInfo(this);
  v6 = (void *)*((_QWORD *)this + 20);
  if ( v6 )
  {
    CloseHandle(v6);
    *((_QWORD *)this + 20) = 0LL;
  }
  CGlobalStore::FreeWebDialogUri(this);
  if ( *((_QWORD *)this + 24) )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
    NotifyUnloadConfiguration((char *)this + 192);
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  }
  v7 = (void *)*((_QWORD *)this + 39);
  if ( v7 )
  {
    DeregisterEventSource(v7);
    *((_QWORD *)this + 39) = 0LL;
  }
  v8 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v8 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
