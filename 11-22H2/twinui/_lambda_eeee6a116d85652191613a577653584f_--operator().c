/*
 * XREFs of _lambda_eeee6a116d85652191613a577653584f_::operator() @ 0x1800BE4F8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_92ecba945873f857aa2d8cd9c32254c4___::Run @ 0x1800BEEF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_92ecba945873f857aa2d8cd9c32254c4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ComPtrRef@V?$ComPtr@UIServiceHostBrokerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@PEAV?$ComPtr@UIServiceHostBrokerProvider@@@23@@Z @ 0x1801000CE (--0-$ComPtrRef@V-$ComPtr@UIServiceHostBrokerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QE.c)
 */

__int64 __fastcall lambda_eeee6a116d85652191613a577653584f_::operator()(_QWORD *a1)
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
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC2F,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_11;
  }
  v5 = v17;
  v16 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v17 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  v7 = v6(v5, &SID_QueryAssociationBroker, &GUID_5cb6a5e8_dfa2_599c_bbcb_5cdfb401649f, &v16);
  v4 = v7;
  if ( v7 < 0 )
  {
    v9 = 3122LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    goto LABEL_11;
  }
  v10 = v16;
  v11 = (_QWORD *)a1[1];
  v12 = (_QWORD *)*v11;
  v13 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v16 + 72LL);
  v18 = *(LPVOID **)(*a1 + 368LL);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)&v18, v8);
  v7 = v13(v10, v14[1].Reserved.Reserved1, 0LL, 0LL, v12);
  v4 = v7;
  if ( v7 < 0 )
  {
    v9 = 3123LL;
    goto LABEL_5;
  }
  if ( *(_QWORD *)*v11 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v4 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v4 = -2147023741;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v4;
}
