/*
 * XREFs of ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZV?$ComPtrRef@V?$ComPtr@UIPopupEventHandler@@@WRL@Microsoft@@@Details@01@@Z @ 0x18014448C
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x180144BA0 (-Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZPEAPEAUIPopupEventHandler@@@Z @ 0x1801443A4 (--$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsof.c)
 */

__int64 __fastcall Microsoft::WRL::WeakReferenceCallback<CAppCrusherPopup,IPopupEventHandler,IPopupWindow *>(
        __int64 a1,
        __int128 *a2,
        __int64 *a3)
{
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a3);
  v7 = *a2;
  return Microsoft::WRL::WeakReferenceCallback<CAppCrusherPopup,IPopupEventHandler,IPopupWindow *>(a1, &v7, a3);
}
