/*
 * XREFs of ?GetAvailableDisplayState@DevicesCharmProjectionManager@@UEAAJPEA_N00PEAPEAUIMiracastConnection@@@Z @ 0x180381BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::GetAvailableDisplayState(
        DevicesCharmProjectionManager *this,
        bool *a2,
        bool *a3,
        bool *a4,
        struct IMiracastConnection **a5)
{
  struct IMiracastConnection **v5; // rsi
  int v7; // edi
  struct IMiracastConnection **v11; // rcx
  _RTL_CRITICAL_SECTION *v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  v7 = 0;
  a5 = 0LL;
  *v5 = 0LL;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v13 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( *((_BYTE *)this + 80) )
  {
    v7 = -2147483634;
  }
  else
  {
    *a4 = *((_BYTE *)this + 83);
    *a2 = *((_BYTE *)this + 81);
    *a3 = *((_BYTE *)this + 82);
    if ( !*((_QWORD *)this + 13)
      || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5),
          v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IMiracastConnection ***))this + 13))(
                 *((_QWORD *)this + 13),
                 &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                 &a5),
          v7 >= 0) )
    {
      v11 = a5;
      a5 = 0LL;
      *v5 = (struct IMiracastConnection *)v11;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v7;
}
