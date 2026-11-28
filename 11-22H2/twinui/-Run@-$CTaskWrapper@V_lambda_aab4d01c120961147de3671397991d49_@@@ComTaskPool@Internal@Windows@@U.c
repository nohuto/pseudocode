/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18016F810
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x180156CC0 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01@@Z @ 0x18016400C (--$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01.c)
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x1801647A4 (--$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActiva.c)
 *     ?InternalRelease@?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801680E0 (-InternalRelease@-$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aab4d01c120961147de3671397991d49_>::Run(
        __int64 a1)
{
  __int64 *v2; // rax
  CActivationErrorPopupHost *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease((__int64 *)&v4);
  **(_DWORD **)(a1 + 32) = Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupHost,CActivationErrorPopupHost,>(&v4);
  if ( **(int **)(a1 + 32) >= 0 )
  {
    v5 = *(__int64 **)(a1 + 24);
    v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v5);
    **(_DWORD **)(a1 + 32) = Microsoft::WRL::AsAgile<IActivationErrorPopup>(
                               (IUnknown *)(((unsigned __int64)v4 + 16) & -(__int64)(v4 != 0LL)),
                               (IAgileReference **)v2);
  }
  return Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease((__int64 *)&v4);
}
