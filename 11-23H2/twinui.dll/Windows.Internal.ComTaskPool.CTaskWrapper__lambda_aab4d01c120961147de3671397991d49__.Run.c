/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01@@Z
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ
 *     ?InternalRelease@?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ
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
