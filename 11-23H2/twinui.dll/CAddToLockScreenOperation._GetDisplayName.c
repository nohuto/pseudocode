/*
 * XREFs of ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z
 * Callers:
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAddToLockScreenOperation::_GetDisplayName(
        CAddToLockScreenOperation *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v5 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v5 < 0
    || (v5 = (*(__int64 (__fastcall **)(void *, __int128 *, unsigned __int16 **))(*(_QWORD *)ppv + 136LL))(
               ppv,
               &PKEY_Tile_LongDisplayName,
               a3),
        v5 < 0) )
  {
    *a3 = 0LL;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
