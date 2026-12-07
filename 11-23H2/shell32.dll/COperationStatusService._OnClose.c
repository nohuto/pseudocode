/*
 * XREFs of ?_OnClose@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z
 *     ?OnListenedInput@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_CancelConfirmationDialogIgnoredFix@@@details@wil@@QEAA_NXZ
 *     ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ
 *     MessageBoxHelper::ShellMessageBoxTextScaled___4
 */

void __fastcall COperationStatusService::_OnClose(COperationStatusService *this)
{
  HWND HWND; // rax
  int v3; // eax
  HWND v4; // rax
  int v5; // edi
  bool v6; // zf
  HWND v7; // rax

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_CancelConfirmationDialogIgnoredFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_CancelConfirmationDialogIgnoredFix>::GetImpl'::`2'::impl) )
    {
      if ( (unsigned int)COperationStatusService::_GetVisibleTileCount(this, 0) != 1 )
      {
        HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
        v3 = MessageBoxHelper::ShellMessageBoxTextScaled___4(g_hinst, HWND);
LABEL_9:
        v6 = v3 == 6;
LABEL_10:
        if ( !v6 )
        {
          return;
        }
      }
    }
    else
    {
      v4 = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
      v5 = MessageBoxHelper::ShellMessageBoxTextScaled___4(g_hinst, v4);
      if ( (unsigned int)COperationStatusService::_GetVisibleTileCount(this, 0) != 1 )
      {
        v6 = v5 == 6;
        goto LABEL_10;
      }
    }
  }
  else if ( (unsigned int)COperationStatusService::_GetVisibleTileCount(this, 0) != 1 )
  {
    v7 = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
    v3 = ShellMessageBoxW(g_hinst, v7, (LPCWSTR)0x8182, (LPCWSTR)0x8181, 4u);
    goto LABEL_9;
  }
  COperationStatusService::_OnCancelAll(this);
}
