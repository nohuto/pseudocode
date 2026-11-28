/*
 * XREFs of ??1CGlobalStore@@UEAA@XZ @ 0x14002AED4
 * Callers:
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14002B4D0 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_S @ 0x14001A8A0 (WPP_SF_S_ea_14001A8A0.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z @ 0x14002B260 (-SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z.c)
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x14002B310 (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14002B338 (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     NotifyUnloadConfiguration @ 0x14002B510 (NotifyUnloadConfiguration.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140039C3C (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 */

void __fastcall CGlobalStore::~CGlobalStore(CGlobalStore *this)
{
  HKEY v2; // rcx
  unsigned int v3; // r8d
  void *v4; // rcx
  void *v5; // rcx
  void **v6; // rdi
  __int64 v7; // r9
  __int64 v8; // r9
  void *v9; // rcx
  void *v10; // rcx
  bool v11; // zf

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
  v6 = (void **)((char *)this + 120);
  v7 = *((_QWORD *)this + 15);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids, v7);
    }
    UHHeapFree(v6);
    *v6 = 0LL;
  }
  v8 = *((_QWORD *)this + 16);
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids, v8);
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
  v9 = (void *)*((_QWORD *)this + 20);
  if ( v9 )
  {
    CloseHandle(v9);
    *((_QWORD *)this + 20) = 0LL;
  }
  CGlobalStore::FreeWebDialogUri(this);
  if ( *((_QWORD *)this + 24) )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
    NotifyUnloadConfiguration((char *)this + 192);
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  }
  v10 = (void *)*((_QWORD *)this + 39);
  if ( v10 )
  {
    DeregisterEventSource(v10);
    *((_QWORD *)this + 39) = 0LL;
  }
  v11 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v11 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
