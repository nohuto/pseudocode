/*
 * XREFs of ?IsItemPinned@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@0@Z
 * Callers:
 *     ?IsItemPinned@?$produce@UPinManager@implementation@Shell@Internal@Windows@winrt@@UIPinManager@3456@@impl@winrt@@UEAAHPEAX0PEA_N@Z
 * Callees:
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1PinManagerIsItemPinned@PinManagerTelemetry@@QEAA@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CTaskbandPin_CreateInstance@@YAJPEAPEAVCPinnedList@@@Z
 *     ?GetPinRequestContext@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@AEBUhstring@6@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?RequestorBestAvailableAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?StartActivity@PinManagerIsItemPinned@PinManagerTelemetry@@QEAAXXZ
 *     ?Stop@PinManagerIsItemPinned@PinManagerTelemetry@@QEAAXPEBG_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetAppsFolderItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
char __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::IsItemPinned(
        winrt::Windows::Internal::Shell::implementation::PinManager *this,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3)
{
  char v6; // r14
  IUnknown *v7; // rdi
  HRESULT v8; // eax
  void *v9; // rcx
  int Instance; // eax
  struct CPinnedList *v11; // rbx
  void *v12; // rcx
  const unsigned __int16 **v13; // rax
  int v15; // [rsp+20h] [rbp-E0h]
  struct CPinnedList *v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+48h] [rbp-B8h] BYREF
  char v19; // [rsp+58h] [rbp-A8h]
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v22; // [rsp+80h] [rbp-80h] BYREF
  HANDLE hObject; // [rsp+88h] [rbp-78h] BYREF
  __int64 v24; // [rsp+90h] [rbp-70h]
  std::_Ref_count_base *v25; // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v26[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  memset_0(v26, 0, sizeof(v26));
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"PinManagerIsItemPinned");
  v26[0] = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerIsItemPinned::`vftable';
  PinManagerTelemetry::PinManagerIsItemPinned::StartActivity((PinManagerTelemetry::PinManagerIsItemPinned *)v26);
  v22 = 0LL;
  winrt::Windows::Internal::Shell::implementation::PinManager::GetPinRequestContext(
    (__int64)this,
    &hObject,
    (__int64 *)a2,
    0,
    (volatile signed __int32 **)&v22);
  v6 = 0;
  *(_OWORD *)v16 = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)a3, &v20);
  *(_OWORD *)pv = *PinRequestContext::RequestorBestAvailableAppId(v24, &v18);
  TryGetAppsFolderItem(&punk, (SecondaryTileIdentifierHelpers **)pv, (__int64)v16);
  v7 = punk;
  if ( punk )
  {
    pv[0] = 0LL;
    *(_QWORD *)&v18 = pv;
    *((_QWORD *)&v18 + 1) = 0LL;
    v19 = 1;
    v8 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v18 + 1);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        737LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v8,
        v15);
    }
    if ( v19 )
    {
      v9 = *(void **)v18;
      *(_QWORD *)v18 = *((_QWORD *)&v18 + 1);
      if ( v9 )
      {
        CoTaskMemFree(v9);
      }
    }
    v16[0] = 0LL;
    Instance = CTaskbandPin_CreateInstance(v16);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        740LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)Instance,
        v15);
    }
    v11 = v16[0];
    v6 = (*(unsigned int (__fastcall **)(char *, LPVOID))(*((_QWORD *)v16[0] + 2) + 72LL))((char *)v16[0] + 16, pv[0]) == 0;
    if ( v11 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)v16);
    }
    v12 = pv[0];
    pv[0] = 0LL;
    if ( v12 )
    {
      CoTaskMemFree(v12);
    }
  }
  if ( v7 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)&punk);
  }
  v13 = (const unsigned __int16 **)PinRequestContext::RequestorBestAvailableAppId(v24, &v18);
  PinManagerTelemetry::PinManagerIsItemPinned::Stop((PinManagerTelemetry::PinManagerIsItemPinned *)v26, *v13, v6);
  if ( v25 )
  {
    std::_Ref_count_base::_Decref(v25);
  }
  if ( hObject )
  {
    CloseHandle(hObject);
  }
  if ( v22 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v22);
  }
  PinManagerTelemetry::PinManagerIsItemPinned::~PinManagerIsItemPinned(v26);
  return v6;
}
