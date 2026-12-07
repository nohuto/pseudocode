/*
 * XREFs of ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ
 * Callers:
 *     ?CreateFacade@FacadeWindow@@UEAAJXZ
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_5d9c4c5dbe270dd87f2f0ee58ba12497___::_ScopeExitFn__lambda_5d9c4c5dbe270dd87f2f0ee58ba12497___
 */

__int64 __fastcall FacadeWindow::RecreateDesktopThumbnail(FacadeWindow *this)
{
  __int64 v1; // rdi
  DCompThumbnailHelpers **v2; // r15
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, DCompThumbnailHelpers **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD *v7; // r14
  struct ISwitchThumbnailFactory *v8; // rdx
  const struct tagRECT *v9; // r9
  int DesktopBackgroundThumbnail; // eax
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rcx
  DCompThumbnailHelpers *v15; // rdi
  __int64 (__fastcall *v16)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, char *); // rbx
  DWORD SysColor; // eax
  __int64 v18; // rdx
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21[2]; // [rsp+48h] [rbp-38h] BYREF
  FacadeWindow *v22; // [rsp+58h] [rbp-28h] BYREF
  char v23; // [rsp+60h] [rbp-20h]
  _DWORD v24[4]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v1 = *((_QWORD *)this + 9);
  v2 = (DCompThumbnailHelpers **)((char *)this + 64);
  v22 = this;
  v23 = 1;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, DCompThumbnailHelpers **))(*(_QWORD *)v1 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  v5 = v4(v1, *((_QWORD *)this + 4), 1LL, v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      216LL,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)v5);
LABEL_14:
    wil::details::ScopeExitFn__lambda_5d9c4c5dbe270dd87f2f0ee58ba12497___::_ScopeExitFn__lambda_5d9c4c5dbe270dd87f2f0ee58ba12497___(&v22);
    return v6;
  }
  v20 = (__int64)*v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v21, &v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v7 = (_QWORD *)((char *)this + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 *v2,
                                 v8,
                                 (FacadeWindow *)((char *)this + 88),
                                 v9,
                                 (const struct tagSIZE *)this + 5);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v11 = 223LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)DesktopBackgroundThumbnail);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v21);
    goto LABEL_14;
  }
  v12 = *((_DWORD *)this + 24) - *((_DWORD *)this + 22);
  v13 = *((_DWORD *)this + 25) - *((_DWORD *)this + 23);
  v24[0] = 0;
  v24[1] = 0;
  v24[2] = v12;
  v14 = *((_QWORD *)this + 5);
  v24[3] = v13;
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL))(
                                 v14,
                                 v24,
                                 0LL,
                                 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v11 = 225LL;
    goto LABEL_13;
  }
  v15 = *v2;
  v16 = *(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, char *))(*(_QWORD *)*v2 + 112LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  v20 = 0x100000001LL;
  SysColor = GetSysColor(8);
  DesktopBackgroundThumbnail = v16(
                                 v15,
                                 0LL,
                                 SysColor,
                                 v20,
                                 &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                 (char *)this + 48);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v11 = 229LL;
    goto LABEL_13;
  }
  IsPPIEdition();
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v7 + 32LL))(
                                 *v7,
                                 v18,
                                 0LL,
                                 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v11 = 231LL;
    goto LABEL_13;
  }
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v7 + 24LL))(
                                 *v7,
                                 v24,
                                 0LL,
                                 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v11 = 232LL;
    goto LABEL_13;
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v21);
  return 0LL;
}
