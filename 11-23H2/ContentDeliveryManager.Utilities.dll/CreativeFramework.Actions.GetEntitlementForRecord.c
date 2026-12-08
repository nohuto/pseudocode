/*
 * XREFs of ?GetEntitlementForRecord@Actions@CreativeFramework@@YAXV?$com_ptr_t@UIAppManager@ContentManagement@@Uerr_exception_policy@wil@@@wil@@AEBQEB_W111_N@Z
 * Callers:
 *     ?InstallAppByProductAndSku@Actions@CreativeFramework@@YAXPEB_W00_N11100@Z
 *     ?InstallAppByStoreId@Actions@CreativeFramework@@YAXPEB_W0_N1110000@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ReportEntitlementAcquisitionState@AEBQEB_WAEBQEB_WAEA_NIAEBQEB_W@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAXAEBQEB_W0AEA_N$$QEAI0@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?IsMsaConnected@Actions@CreativeFramework@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InstallAttribution@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CreativeFramework::Actions::GetEntitlementForRecord(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        const WCHAR **a4,
        const WCHAR **a5,
        char a6)
{
  __int64 *v7; // rdi
  const WCHAR **v8; // rsi
  CreativeFramework::Actions *v9; // rcx
  char v10; // bl
  __int64 (*v11)(void); // r15
  PVOID Reserved1; // r14
  PVOID v13; // rsi
  int v14; // eax
  __int64 v15; // r8
  wil *v16; // rcx
  char v17; // al
  __int64 (*v18)(void); // r15
  PVOID v19; // r14
  PVOID v20; // rsi
  int v21; // eax
  __int64 v22; // r8
  wil *v23; // rcx
  _BYTE v25[32]; // [rsp+0h] [rbp-178h] BYREF
  int v26[2]; // [rsp+20h] [rbp-158h]
  char v27; // [rsp+28h] [rbp-150h]
  PVOID v28; // [rsp+30h] [rbp-148h]
  char v29; // [rsp+40h] [rbp-138h]
  char v30[7]; // [rsp+41h] [rbp-137h] BYREF
  const WCHAR **v31; // [rsp+48h] [rbp-130h] BYREF
  const WCHAR *v32; // [rsp+50h] [rbp-128h] BYREF
  __int64 *v33; // [rsp+58h] [rbp-120h]
  __int64 *v34; // [rsp+60h] [rbp-118h]
  HSTRING_HEADER *v35; // [rsp+68h] [rbp-110h]
  __int64 *v36; // [rsp+70h] [rbp-108h]
  __int64 *v37; // [rsp+78h] [rbp-100h]
  __int64 *v38; // [rsp+80h] [rbp-F8h]
  const WCHAR **v39; // [rsp+88h] [rbp-F0h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-E8h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-D0h]
  HSTRING_HEADER v42; // [rsp+B0h] [rbp-C8h] BYREF
  HSTRING_HEADER v43; // [rsp+D0h] [rbp-A8h] BYREF
  HSTRING_HEADER v44; // [rsp+F0h] [rbp-88h] BYREF
  HSTRING_HEADER v45; // [rsp+110h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v33 = a3;
  v34 = a2;
  v7 = a1;
  v35 = (HSTRING_HEADER *)a1;
  v38 = a1;
  v37 = a2;
  v36 = a3;
  v8 = a5;
  v31 = a5;
  v39 = a5;
  if ( a6 )
  {
    goto LABEL_7;
  }
  if ( dword_1801965F0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1801965F0);
    if ( dword_1801965F0 == -1 )
    {
      byte_1801965F4 = CreativeFramework::Actions::IsMsaConnected(v9);
      Init_thread_footer(&dword_1801965F0);
    }
  }
  if ( !byte_1801965F4 )
  {
LABEL_7:
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  v29 = v10;
  v30[0] = v10;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InstallAttribution>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InstallAttribution>::GetImpl'::`2'::impl,
    1u,
    0,
    (__int64)a4);
  v32 = *a4;
  if ( v10 )
  {
    goto LABEL_14;
  }
  v11 = *(__int64 (**)(void))(*(_QWORD *)*v7 + 80LL);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, &v32)[1].Reserved.Reserved1;
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v43, a5)[1].Reserved.Reserved1;
  v41 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, word_180106C64, 1u, 0);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v44, (const WCHAR **)v33);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v45, (const WCHAR **)v34);
  v28 = Reserved1;
  v27 = 0;
  *(_QWORD *)v26 = v13;
  try
  {
    v14 = v11();
    v16 = retaddr;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        116LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\appinstaller.cpp",
        (const char *)(unsigned int)v14,
        v26[0]);
    }
  }
  catch ( ... )
  {
    LODWORD(v31) = wil::ResultFromCaughtException(v16, v25, v15);
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ReportEntitlementAcquisitionState<wchar_t const * const &,wchar_t const * const &,bool &,unsigned int,wchar_t const * const &>(
      v37,
      v36,
      v30,
      (int *)&v31,
      (__int64 *)&v32);
    v30[0] = 1;
    v17 = 1;
    v29 = 1;
    v7 = v38;
    v35 = (HSTRING_HEADER *)v38;
    v34 = v37;
    v33 = v36;
    v8 = v39;
    goto LABEL_13;
  }
  v17 = v29;
  v7 = (__int64 *)v35;
  v8 = v31;
LABEL_13:
  if ( v17 )
  {
LABEL_14:
    v18 = *(__int64 (**)(void))(*(_QWORD *)*v7 + 80LL);
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v45, &v32)[1].Reserved.Reserved1;
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v44, v8)[1].Reserved.Reserved1;
    v41 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, word_180106C64, 1u, 0);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v43, (const WCHAR **)v33);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)v34);
    v28 = v19;
    v27 = v29;
    *(_QWORD *)v26 = v20;
    try
    {
      v21 = v18();
      v23 = retaddr;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          138LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\appinstaller.cpp",
          (const char *)(unsigned int)v21,
          v26[0]);
      }
    }
    catch ( ... )
    {
      LODWORD(v31) = wil::ResultFromCaughtException(v23, v25, v22);
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ReportEntitlementAcquisitionState<wchar_t const * const &,wchar_t const * const &,bool &,unsigned int,wchar_t const * const &>(
        v37,
        v36,
        v30,
        (int *)&v31,
        (__int64 *)&v32);
      throw;
    }
  }
  LODWORD(v31) = 0;
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ReportEntitlementAcquisitionState<wchar_t const * const &,wchar_t const * const &,bool &,unsigned int,wchar_t const * const &>(
    v34,
    v33,
    v30,
    (int *)&v31,
    (__int64 *)&v32);
  return wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(v35);
}
