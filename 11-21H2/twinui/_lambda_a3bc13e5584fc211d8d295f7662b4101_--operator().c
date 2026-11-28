/*
 * XREFs of _lambda_a3bc13e5584fc211d8d295f7662b4101_::operator() @ 0x1800B6184
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef4b602a192f47118e0ad07c209aacdb___::Run @ 0x1800B6370 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ef4b602a192f47118e0ad07c209aacdb___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ComPtrRef@V?$ComPtr@UIServiceHostBrokerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@PEAV?$ComPtr@UIServiceHostBrokerProvider@@@23@@Z @ 0x18011E400 (--0-$ComPtrRef@V-$ComPtr@UIServiceHostBrokerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QE.c)
 */

__int64 __fastcall lambda_a3bc13e5584fc211d8d295f7662b4101_::operator()(_QWORD *a1)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, SID *, GUID *, __int64 *); // rdi
  int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // rbx
  _QWORD *v11; // r14
  _QWORD *v12; // rdi
  __int64 (__fastcall *v13)(__int64, PVOID, _QWORD, _QWORD, _QWORD *); // rsi
  HSTRING_HEADER *v14; // rax
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  LPVOID *v18; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v19; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v17 = 0LL;
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceHostBrokerProvider>>::ComPtrRef<Microsoft::WRL::ComPtr<IServiceHostBrokerProvider>>(
    &v18,
    &v17);
  ppv = v18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  Instance = CoCreateInstance(
               &GUID_3480a401_bde9_4407_bc02_798a866ac051,
               0LL,
               0x404u,
               &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
               ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v5 = v17;
    v16 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v17 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v7 = v6(v5, &SID_QueryAssociationBroker, &GUID_5cb6a5e8_dfa2_599c_bbcb_5cdfb401649f, &v16);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v10 = v16;
      v11 = (_QWORD *)a1[1];
      v12 = (_QWORD *)*v11;
      v13 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v16 + 72LL);
      v18 = *(LPVOID **)(*a1 + 368LL);
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)&v18, v8);
      v7 = v13(v10, v14[1].Reserved.Reserved1, 0LL, 0LL, v12);
      v4 = v7;
      if ( v7 >= 0 )
      {
        if ( *(_QWORD *)*v11 )
          v4 = 0;
        else
          v4 = -2147023741;
        goto LABEL_11;
      }
      v9 = 3083LL;
    }
    else
    {
      v9 = 3082LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v7);
LABEL_11:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC07,
    (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (const char *)(unsigned int)Instance);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v4;
}
