/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_aab4d01c120961147de3671397991d49_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18013E260
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x180049EF0 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x180126F24 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01@@Z @ 0x18013546C (--$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01.c)
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x180135A2C (--$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActiva.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aab4d01c120961147de3671397991d49_>::Run(
        __int64 a1)
{
  __int64 **v2; // rax
  __int64 *v3; // rax
  CActivationErrorPopupHost *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v5);
  **(_DWORD **)(a1 + 32) = Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupHost,CActivationErrorPopupHost,>(&v5);
  if ( **(int **)(a1 + 32) >= 0 )
  {
    v2 = (__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(*(_QWORD *)(a1 + 24), &v6);
    v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(v2);
    **(_DWORD **)(a1 + 32) = Microsoft::WRL::AsAgile<IActivationErrorPopup>(
                               (IUnknown *)(((unsigned __int64)v5 + 16) & -(__int64)(v5 != 0LL)),
                               (IAgileReference **)v3);
  }
  return Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v5);
}
