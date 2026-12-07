/*
 * XREFs of ?Create@CGraphicsDeviceManager@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?InitializeGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGraphicsDeviceManager::Create(struct CGraphicsDeviceManager **a1)
{
  CBaseObject *v2; // rax
  CBaseObject *v3; // rdi
  __int64 v4; // rdx
  wil::details *v5; // rcx
  wil::details *Event; // rbx
  __int64 v7; // r8
  const char *v8; // r9
  HRESULT LastErrorFailHr; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v15; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v2 = (CBaseObject *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                        WPF::g_pProcessHeap,
                        72LL);
  v3 = v2;
  v15 = v2;
  if ( !v2 )
  {
    v15 = 0LL;
    v10 = -2147024882;
    v13 = 27LL;
    goto LABEL_11;
  }
  memset_0(v2, 0, 0x48uLL);
  *((_DWORD *)v3 + 2) = 1;
  *(_QWORD *)v3 = &CGraphicsDeviceManager::`vftable';
  *((_QWORD *)v3 + 2) = 0LL;
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 5) = 0LL;
  *((_QWORD *)v3 + 6) = 0LL;
  *((_QWORD *)v3 + 7) = 0LL;
  *((_QWORD *)v3 + 7) = 0LL;
  *((_DWORD *)v3 + 16) = 0;
  v15 = v3;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)v3 + 7,
      Event);
LABEL_4:
    LastErrorFailHr = CGraphicsDeviceManager::InitializeGraphicsDevice(v3);
    v10 = LastErrorFailHr;
    if ( LastErrorFailHr >= 0 )
    {
      *a1 = v3;
      return 0LL;
    }
    v12 = 40LL;
    goto LABEL_9;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v5, v4, v7, v8);
  v10 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
  {
    goto LABEL_4;
  }
  v12 = 39LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
    (const char *)(unsigned int)LastErrorFailHr);
  v13 = 29LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
    (const char *)v10);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v15);
  return v10;
}
