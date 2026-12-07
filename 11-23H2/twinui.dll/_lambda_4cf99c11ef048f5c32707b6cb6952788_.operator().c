/*
 * XREFs of _lambda_4cf99c11ef048f5c32707b6cb6952788_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___::Run
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall lambda_4cf99c11ef048f5c32707b6cb6952788_::operator()(__int64 a1)
{
  HSTRING_HEADER *v2; // rax
  int v3; // eax
  int *v4; // r14
  IUnknown *v5; // rbx
  IAgileReference *v6; // rax
  __int64 *v7; // rdi
  HRESULT AgileReference; // esi
  __int64 v9; // rcx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *pUnk; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v14; // [rsp+38h] [rbp-28h] BYREF

  pUnk = 0LL;
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)a1);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(
         (__int64)v2[1].Reserved.Reserved1,
         (__int64 *)&pUnk);
  v4 = *(int **)(a1 + 16);
  *v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = pUnk;
    v6 = 0LL;
    v7 = *(__int64 **)(a1 + 8);
    AgileReference = 0;
    ppAgileReference = 0LL;
    if ( pUnk )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         v5,
                         &ppAgileReference);
      v6 = ppAgileReference;
    }
    v9 = *v7;
    ppAgileReference = 0LL;
    v13 = v9;
    *v7 = (__int64)v6;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
    *v4 = AgileReference;
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
}
