/*
 * XREFs of ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ @ 0x180092130
 * Callers:
 *     ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ @ 0x180354E50 (-CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001AC00 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall RetailDemoHost::PerformDelayedInitialization(RetailDemoHost *this)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v4; // rbx
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rdi
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD); // rdi
  _QWORD *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v1 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
  if ( !v1 )
    return 0LL;
  v14 = 0LL;
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v14,
                     &v15);
  v5 = **v1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  v6 = v5(v1, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, v4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = v14;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 24LL);
    v12 = CWRLObjectWithGITSite::SiteUnk((__int64)this - 40, &v15);
    v7 = v11(v10, *v12);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      return 0LL;
    }
    v8 = (unsigned int)v7;
    v9 = 82LL;
  }
  else
  {
    v8 = (unsigned int)v6;
    v9 = 81LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    (const char *)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v7;
}
