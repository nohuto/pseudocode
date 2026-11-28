/*
 * XREFs of _lambda_4cf99c11ef048f5c32707b6cb6952788_::operator() @ 0x18017C400
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___::Run @ 0x1801814B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180179E0C (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 */

__int64 __fastcall lambda_4cf99c11ef048f5c32707b6cb6952788_::operator()(__int64 a1, __int64 a2, unsigned int a3)
{
  HSTRING_HEADER *v4; // rax
  int v5; // eax
  int *v6; // r14
  IUnknown *v7; // rbx
  IAgileReference *v8; // rax
  __int64 *v9; // rdi
  HRESULT AgileReference; // esi
  __int64 v11; // rcx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *pUnk; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v16; // [rsp+38h] [rbp-28h] BYREF

  pUnk = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)a1, a3);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(
         (__int64)v4[1].Reserved.Reserved1,
         (__int64 *)&pUnk);
  v6 = *(int **)(a1 + 16);
  *v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = pUnk;
    v8 = 0LL;
    v9 = *(__int64 **)(a1 + 8);
    AgileReference = 0;
    ppAgileReference = 0LL;
    if ( pUnk )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         v7,
                         &ppAgileReference);
      v8 = ppAgileReference;
    }
    v11 = *v9;
    ppAgileReference = 0LL;
    v15 = v11;
    *v9 = (__int64)v8;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
    *v6 = AgileReference;
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
}
