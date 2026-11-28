/*
 * XREFs of wil::details::lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___::_lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___ @ 0x180076A34
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$1 @ 0x18030F3D2 (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor$0 @ 0x18031DB01 (_Microsoft--Diagnostics--SettingsManager--ApiDownloadSettingsWorkCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800780A4 (-SetReloadSettingsCompleteEvent@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x1800782D0 (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___::_lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___(
        __int64 a1)
{
  Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404AC0 + 1, 0LL, 0LL) )
    {
      ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::UtcApiManagerBase::SetReloadSettingsCompleteEvent(ApiManager);
    }
  }
}
