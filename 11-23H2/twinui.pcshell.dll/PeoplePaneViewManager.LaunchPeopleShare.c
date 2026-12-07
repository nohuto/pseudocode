/*
 * XREFs of ?LaunchPeopleShare@PeoplePaneViewManager@@UEAAJPEBGPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Emplace_reallocate@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@UPeoplePaneViewInfo@@@1@QEAV21@$$QEAV21@@Z
 *     ??0PeoplePaneViewInfo@@QEAA@PEBGW4ViewType@@UtagSIZE@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemovePendingShareViewInfoForContactId@PeoplePaneViewManager@@AEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetAppId@PeoplePaneViewManager@@CAPEBGXZ
 *     ?StartTelemetryShowTimer@PeoplePaneViewInfo@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall PeoplePaneViewManager::LaunchPeopleShare(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        struct IInspectable *a3)
{
  _DWORD *v5; // rbx
  char v6; // r14
  char *Ptr; // rdx
  std::_Ref_count_base *v8; // rbx
  RTL_SRWLOCK *v9; // r15
  HRESULT Instance; // eax
  unsigned __int32 v11; // ebx
  __int64 v12; // rdx
  HRESULT v13; // eax
  HWND WindowW; // rax
  const char *v15; // r9
  IUnknown *v16; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  __int64 v18; // rdi
  HSTRING_HEADER *v19; // rax
  IUnknown *pUnk; // [rsp+40h] [rbp-69h] BYREF
  __int64 AppId; // [rsp+48h] [rbp-61h] BYREF
  std::_Ref_count_base *v23; // [rsp+50h] [rbp-59h]
  char v24[8]; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int16 *v25; // [rsp+60h] [rbp-49h] BYREF
  RTL_SRWLOCK *v26; // [rsp+68h] [rbp-41h]
  unsigned __int16 **v27; // [rsp+70h] [rbp-39h]
  char v28; // [rsp+78h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-29h] BYREF
  __int64 v30; // [rsp+98h] [rbp-11h]
  HSTRING_HEADER v31; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v25 = a2;
  AppId = 0x25E000001F4LL;
  v5 = operator new(96LL);
  *(_OWORD *)v5 = 0LL;
  v6 = 1;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<PeoplePaneViewInfo>::`vftable';
  PeoplePaneViewInfo::PeoplePaneViewInfo((__int64)(v5 + 4), v25, 1LL, AppId);
  AppId = (__int64)(v5 + 4);
  v23 = (std::_Ref_count_base *)v5;
  PeoplePaneViewInfo::StartTelemetryShowTimer((PeoplePaneViewInfo *)(v5 + 4));
  AcquireSRWLockExclusive(this + 5);
  v26 = this + 5;
  Ptr = (char *)this[7].Ptr;
  if ( Ptr == this[8].Ptr )
  {
    std::vector<std::shared_ptr<PeoplePaneViewInfo>>::_Emplace_reallocate<std::shared_ptr<PeoplePaneViewInfo>>(
      &this[6].Ptr,
      Ptr,
      &AppId);
    v8 = v23;
  }
  else
  {
    *(_QWORD *)Ptr = v5 + 4;
    *((_QWORD *)Ptr + 1) = v5;
    v8 = 0LL;
    this[7].Ptr = (char *)this[7].Ptr + 16;
  }
  if ( this != (RTL_SRWLOCK *)-40LL )
  {
    ReleaseSRWLockExclusive(this + 5);
  }
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  v9 = this - 11;
  v26 = this - 11;
  v27 = &v25;
  v28 = 1;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
               (LPVOID *)&pUnk);
  v11 = Instance;
  if ( Instance < 0 )
  {
    v12 = 302LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_18;
  }
  v13 = CoAllowSetForegroundWindow(pUnk, 0LL);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      304LL,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v13);
  }
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !SetForegroundWindow(WindowW) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x132,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      v15);
  }
  v16 = pUnk;
  QueryInterface = pUnk->lpVtbl[1].QueryInterface;
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
  v18 = v30;
  AppId = (__int64)PeoplePaneViewManager::s_GetAppId();
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)&AppId);
  Instance = ((__int64 (__fastcall *)(IUnknown *, PVOID, _QWORD, __int64, struct IInspectable *, _DWORD, char *))QueryInterface)(
               v16,
               v19[1].Reserved.Reserved1,
               0LL,
               v18,
               a3,
               0,
               v24);
  v11 = Instance;
  if ( Instance < 0 )
  {
    v12 = 315LL;
    goto LABEL_16;
  }
  v6 = 0;
  v11 = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&pUnk);
  if ( v6 )
  {
    PeoplePaneViewManager::RemovePendingShareViewInfoForContactId(v9, (char *)v25);
  }
  return v11;
}
