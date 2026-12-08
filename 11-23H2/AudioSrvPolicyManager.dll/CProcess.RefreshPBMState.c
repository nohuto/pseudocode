/*
 * XREFs of ?RefreshPBMState@CProcess@@QEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@0W4_PLM_EXEMPTION@@@Z
 * Callers:
 *     ?ReviveProcessesPendingTermination@CApplication@@QEAAXXZ
 * Callees:
 *     ?NotifyPLM@CProcess@@QEAAXW4_PLM_EXEMPTION@@@Z
 *     ?RecalculateVolume@CProcess@@QEAAJW4AudioVolumeChangeType@@@Z
 *     ?SendPBMNotification@CProcess@@QEAAJW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 *     WPP_SF_SSd
 */

void __fastcall CProcess::RefreshPBMState(__int64 a1, __int64 a2, int a3, int a4)
{
  int v6; // [rsp+28h] [rbp-10h]

  if ( a3 )
  {
    CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)g_ApplicationManager, *(_DWORD *)(a1 + 164), 3u);
  }
  CProcess::RecalculateVolume(a1, 3u);
  if ( (*(_BYTE *)(a1 + 448) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v6 = *(_DWORD *)(a1 + 160);
      WPP_SF_SSd(
        WPP_GLOBAL_Control->Logger,
        0x30u,
        &WPP_d2b18dfaf0d53a5ff7c874f5bc62056c_Traceguids,
        L"SoundLevelChanged",
        *(const wchar_t **)(a1 + 176),
        v6);
    }
    CProcess::SendPBMNotification(a1, 0);
  }
  CProcess::NotifyPLM(a1, a4);
}
