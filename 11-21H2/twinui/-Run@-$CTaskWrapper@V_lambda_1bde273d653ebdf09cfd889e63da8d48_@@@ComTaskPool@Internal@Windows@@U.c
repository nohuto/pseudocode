/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180129A20
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x180049EF0 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x180127FA4 (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801281F0 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@.c)
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012956C (-InternalRelease@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1bde273d653ebdf09cfd889e63da8d48_>::Run(
        __int64 a1)
{
  struct Windows::Foundation::IUriRuntimeClass ***v1; // rax
  struct Windows::Foundation::IUriRuntimeClass **v3; // rbx
  __int64 **v4; // rax
  __int64 *v5; // rax
  CProtocolActivatedEventArgs *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(struct Windows::Foundation::IUriRuntimeClass ****)(a1 + 16);
  v7 = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease((__int64 *)&v7);
  **(_DWORD **)(a1 + 32) = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,Windows::Foundation::IUriRuntimeClass *>(
                             &v7,
                             v3);
  if ( **(int **)(a1 + 32) >= 0 )
  {
    v4 = (__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(*(_QWORD *)(a1 + 24), &v8);
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(v4);
    **(_DWORD **)(a1 + 32) = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
                               (IUnknown *)(((unsigned __int64)v7 + 80) & -(__int64)(v7 != 0LL)),
                               (IAgileReference **)v5);
  }
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease((__int64 *)&v7);
}
