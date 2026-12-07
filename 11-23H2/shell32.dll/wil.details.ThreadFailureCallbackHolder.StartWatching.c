/*
 * XREFs of ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 * Callers:
 *     ??$Start@$$V@Initialization@BannerTelemetry@@SA?AV01@XZ
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??4?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ
 *     ?StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ
 *     ?StartActivity@PageRedirect@ControlPanelNavigationTelemetry@@QEAAXCPEBG@Z
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ
 *     ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z
 *     ?StartActivity@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG_N100@Z
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ThreadFailureCallbackHolder::StartWatching(
        wil::details::ThreadFailureCallbackHolder *this)
{
  __int64 v2; // rdi
  _QWORD *v3; // rcx
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v5; // rsi
  __int64 i; // rcx
  _QWORD *v7; // rax
  signed __int64 v8; // rdx
  signed __int64 v9; // rax
  const struct wil::FailureInfo *v10; // rdx
  _BYTE v11[160]; // [rsp+20h] [rbp-B8h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    memset_0(v11, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v11, v10);
  }
  v2 = wil::details::g_pThreadFailureCallbacks;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    v5 = CurrentThreadId % 0xAuLL;
    for ( i = *(_QWORD *)(v2 + 8 * v5); i; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == CurrentThreadId )
      {
        v3 = (_QWORD *)(i + 16);
        goto LABEL_8;
      }
    }
    v7 = wil::details::ProcessHeapAlloc(0, 0x18uLL);
    v8 = (signed __int64)v7;
    if ( v7 )
    {
      *(_DWORD *)v7 = CurrentThreadId;
      v7[1] = 0LL;
      v3 = v7 + 2;
      v7[2] = 0LL;
      do
      {
        v9 = *(_QWORD *)(v2 + 8 * v5);
        *(_QWORD *)(v8 + 8) = v9;
      }
      while ( v9 != _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8 * v5), v8, v9) );
    }
    else
    {
      v3 = 0LL;
    }
  }
  else
  {
    v3 = 0LL;
  }
LABEL_8:
  *(_QWORD *)this = v3;
  if ( v3 )
  {
    *((_QWORD *)this + 2) = *v3;
    *v3 = this;
    *((_DWORD *)this + 6) = GetCurrentThreadId();
  }
}
