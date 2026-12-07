/*
 * XREFs of _lambda_eeee6a116d85652191613a577653584f_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_92ecba945873f857aa2d8cd9c32254c4___::Run
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$ComPtrRef@V?$ComPtr@UIServiceHostBrokerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@PEAV?$ComPtr@UIServiceHostBrokerProvider@@@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall lambda_eeee6a116d85652191613a577653584f_::operator()(_QWORD *a1)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, SID *, GUID *, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rbx
  _QWORD *v10; // r14
  _QWORD *v11; // rdi
  __int64 (__fastcall *v12)(__int64, PVOID, _QWORD, _QWORD, _QWORD *); // rsi
  HSTRING_HEADER *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  LPVOID *v17; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v18; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v16 = 0LL;
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceHostBrokerProvider>>::ComPtrRef<Microsoft::WRL::ComPtr<IServiceHostBrokerProvider>>(
    &v17,
    (__int64)&v16);
  ppv = v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  Instance = CoCreateInstance(
               &GUID_3480a401_bde9_4407_bc02_798a866ac051,
               0LL,
               0x404u,
               &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
               ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3119LL,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_11;
  }
  v5 = v16;
  v15 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v16 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  v7 = v6(v5, &SID_QueryAssociationBroker, &GUID_5cb6a5e8_dfa2_599c_bbcb_5cdfb401649f, &v15);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 3122LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    goto LABEL_11;
  }
  v9 = v15;
  v10 = (_QWORD *)a1[1];
  v11 = (_QWORD *)*v10;
  v12 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v15 + 72LL);
  v17 = *(LPVOID **)(*a1 + 368LL);
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&v17);
  v7 = v12(v9, v13[1].Reserved.Reserved1, 0LL, 0LL, v11);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 3123LL;
    goto LABEL_5;
  }
  if ( *(_QWORD *)*v10 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    v4 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    v4 = -2147023741;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v4;
}
