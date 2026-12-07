/*
 * XREFs of ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 * Callers:
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ?AddCategoryOverrideToProcesses@CApplication@@IEAAXW4OverridePolicy@@W4_APPLICATION_CATEGORY@@H@Z
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?GetActiveRenderStreamCount@CApplication@@IEAAIK@Z
 *     ?HasSmtcSubscription@CApplication@@QEAAHW4__MIDL___MIDL_itf_audiosrv_0000_0000_0005@@@Z
 *     ?IsBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?IsRestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?TsSessionIdRemoveActiveMediaApp@@YAJKPEAVCApplication@@@Z
 */

void __fastcall CApplication::ApplySmtcRelatedPolicy(CApplication *this)
{
  if ( !(unsigned int)CApplication::GetActiveRenderStreamCount(this)
    || (unsigned int)CApplication::HasSmtcSubscription((__int64)this, 1) )
  {
    if ( (unsigned int)CApplication::IsBackgroundAudioCapable(this)
      && !(unsigned int)CApplication::IsRestrictedBackgroundAudioCapable(this)
      && !(unsigned int)CApplication::HasSmtcSubscription((__int64)this, 1) )
    {
      CApplicationManager::ApplyPBMPolicy(g_ApplicationManager, this, 0xD1u, 0);
    }
  }
  else
  {
    CApplication::AddCategoryOverrideToProcesses((__int64)this, 4, 4, 1);
    CApplicationManager::ApplyPBMPolicy(g_ApplicationManager, this, 0xD1u, 0);
    TsSessionIdRemoveActiveMediaApp(*((_DWORD *)this + 53), this);
  }
}
