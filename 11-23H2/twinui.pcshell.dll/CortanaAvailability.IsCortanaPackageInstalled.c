/*
 * XREFs of ?IsCortanaPackageInstalled@CortanaAvailability@@YAJPEAE@Z
 * Callers:
 *     ?CheckCortanaAvailability@CortanaAvailability@@YAJPEAE@Z
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetStoreAppPFN@CortanaExperienceHelpers@@YA?AUhstring@winrt@@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WINRT_IMPL_GetProcessHeap
 *     WINRT_IMPL_HeapFree
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CortanaAvailability::IsCortanaPackageInstalled(CortanaAvailability *this, unsigned __int8 *a2)
{
  HSTRING v2; // rbx
  HRESULT v4; // eax
  int ActivationFactory; // eax
  int v6; // eax
  void *v7; // rbx
  int v8; // eax
  HANDLE ProcessHeap; // rax
  __int64 v10; // rcx
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-58h]
  _BYTE v14[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-30h] BYREF
  HSTRING string; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v15 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    v2 = string;
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v2,
                        (__int64)&GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419,
                        (__int64)&v15);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      91LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v13);
  }
  CortanaExperienceHelpers::GetStoreAppPFN((winrt::hstring *)&lpMem);
  if ( lpMem )
  {
    v14[0] = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, _BYTE *))(*(_QWORD *)v15 + 360LL))(v15, 0LL, lpMem, v14);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        100LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
        (const char *)(unsigned int)v6,
        v13);
    }
    *(_BYTE *)this = v14[0];
    v7 = lpMem;
    if ( lpMem )
    {
      v8 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 6);
      if ( v8 )
      {
        if ( v8 < 0 )
        {
          abort();
        }
      }
      else
      {
        ProcessHeap = WINRT_IMPL_GetProcessHeap();
        WINRT_IMPL_HeapFree(ProcessHeap, 0, v7);
      }
      lpMem = 0LL;
    }
    v10 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return 0LL;
  }
  else
  {
    *(_BYTE *)this = 0;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&lpMem);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
    return 0LL;
  }
}
