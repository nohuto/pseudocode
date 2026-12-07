/*
 * XREFs of ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 * Callees:
 *     ??0?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@AuthenticateUser@WinlogonProvider@@QEAAXXZ
 */

WinlogonProvider::AuthenticateUser *__fastcall WinlogonProvider::AuthenticateUser::Start<>(
        WinlogonProvider::AuthenticateUser *this)
{
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"AuthenticateUser");
  *(_QWORD *)this = &WinlogonProvider::AuthenticateUser::`vftable';
  WinlogonProvider::AuthenticateUser::StartActivity(this);
  return this;
}
