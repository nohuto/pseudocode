/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180194BE0
 * Callers:
 *     ?Invoke@CompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@H@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@H@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@UEAAJ0W4AsyncStatus@56ABI@@@Z @ 0x180194850 (-Invoke@CompletionDelegate@-1---$WaitForCompletion@PEAU-$IAsyncOperation@H@Foundation@Windows@@@.c)
 *     ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ @ 0x1802EC680 (-v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ.c)
 *     ?Invoke@CompletionDelegate@?1???$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@UEAAJ0W4AsyncStatus@56ABI@@@Z @ 0x1803A0320 (-Invoke@CompletionDelegate@-1---$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803AB2C4 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BA524 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1803CF274 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-SetEvent@details@wil@@Y.c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x1803CFE00 (-CancelAddFolder@CStorageLibraryUI@@UEAAJXZ.c)
 *     ?Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x1803D0340 (-Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSug.c)
 *     ?OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1803D2F60 (-OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperienc.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x1803D4B70 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 *     LambdaHelpers::CLambda__lambda_837c3541253671ea9d171df844563b65___::Invoke @ 0x18042BCB0 (LambdaHelpers--CLambda__lambda_837c3541253671ea9d171df844563b65___--Invoke.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x18042BE00 (-LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z.c)
 *     ?v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ @ 0x18042D550 (-v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ.c)
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x18042D570 (-v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18014A1D4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  __int64 v2; // r8
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x92D, v2, v3);
}
