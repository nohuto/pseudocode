/*
 * XREFs of ?Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::Invoke(RTL_SRWLOCK *this, HWND a2)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
    this,
    (__int64)&v4);
  (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 24))(
    this,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-4] >> 64));
  return 0LL;
}
