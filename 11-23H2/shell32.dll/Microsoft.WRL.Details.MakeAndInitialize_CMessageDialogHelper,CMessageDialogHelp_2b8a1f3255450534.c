/*
 * XREFs of ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z
 * Callers:
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
        __int64 *a1,
        __int64 *a2,
        int *a3)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
           (CMessageDialogHelper **)a1,
           a2,
           a3);
}
