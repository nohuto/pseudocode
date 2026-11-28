/*
 * XREFs of ?Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007AF70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@Z @ 0x180075B08 (--$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@-$CSingletonHelper@AEAW4NarratorSettingN.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::Invoke(RTL_SRWLOCK *this, HWND a2)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = &v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::_Notify<_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_>(
    this,
    &v5);
  (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 24))(
    this,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-4] >> 64));
  return 0LL;
}
