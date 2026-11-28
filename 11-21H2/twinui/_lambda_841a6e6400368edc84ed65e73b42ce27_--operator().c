/*
 * XREFs of _lambda_841a6e6400368edc84ed65e73b42ce27_::operator() @ 0x1800BA8F0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::Run @ 0x1800BAA30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180099E38 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___ @ 0x1800BA690 (wil--ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x1803C685C (-s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_841a6e6400368edc84ed65e73b42ce27_::operator()(_QWORD *a1)
{
  unsigned int *v2; // rdi
  __int64 result; // rax
  __int64 v4; // rbx
  _QWORD v5[4]; // [rsp+20h] [rbp-20h] BYREF
  void *v6; // [rsp+60h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+28h] BYREF
  HBITMAP ho; // [rsp+70h] [rbp+30h] BYREF

  v5[0] = a1 + 2;
  v5[1] = a1 + 3;
  v2 = (unsigned int *)(a1 + 1);
  v5[2] = a1 + 1;
  v5[3] = &ho;
  result = wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___((__int64)v5);
  if ( (int)result >= 0 )
  {
    v6 = 0LL;
    v4 = *a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    if ( *(_QWORD *)(v4 + 16) )
    {
      if ( (int)Microsoft::WRL::AgileRef::InternalResolve(
                  (Microsoft::WRL::AgileRef *)(v4 + 16),
                  &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                  &v6) >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        if ( (int)CSplashScreenUIController::s_CreateSharedBitmap(ho, &ppv) >= 0 )
          (*(void (__fastcall **)(void *, _QWORD, LPVOID))(*(_QWORD *)v6 + 32LL))(v6, *v2, ppv);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      }
    }
    else
    {
      v6 = 0LL;
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  return result;
}
