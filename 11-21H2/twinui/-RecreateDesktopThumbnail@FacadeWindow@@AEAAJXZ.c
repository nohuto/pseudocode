/*
 * XREFs of ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803E2088
 * Callers:
 *     ?CreateFacade@FacadeWindow@@UEAAJXZ @ 0x1800EE6A0 (-CreateFacade@FacadeWindow@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803E1B20 (-DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18001E33C (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1801EC060 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1801EC9DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803E18B0 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 */

__int64 __fastcall FacadeWindow::RecreateDesktopThumbnail(FacadeWindow *this)
{
  __int64 v1; // rdi
  __int64 *v2; // r15
  char v4; // r14
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // r12
  struct ISwitchThumbnailFactory *v9; // rdx
  const struct tagRECT *v10; // r9
  int DesktopBackgroundThumbnail; // eax
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD, _QWORD, __int64, GUID *, char *); // rbx
  DWORD SysColor; // eax
  __int64 v19; // rdx
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22[2]; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v23[4]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v1 = *((_QWORD *)this + 9);
  v2 = (__int64 *)((char *)this + 64);
  v4 = 1;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v1 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  v6 = v5(v1, *((_QWORD *)this + 4), 1LL, v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8,
      (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)v6);
LABEL_16:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
    return v7;
  }
  v21 = *v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v22, &v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v8 = (_QWORD *)((char *)this + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 (DCompThumbnailHelpers *)*v2,
                                 v9,
                                 (FacadeWindow *)((char *)this + 88),
                                 v10,
                                 (const struct tagSIZE *)this + 5);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v12 = 223LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)DesktopBackgroundThumbnail);
    goto LABEL_15;
  }
  v13 = *((_DWORD *)this + 24) - *((_DWORD *)this + 22);
  v14 = *((_DWORD *)this + 25) - *((_DWORD *)this + 23);
  v23[0] = 0;
  v23[1] = 0;
  v23[2] = v13;
  v15 = *((_QWORD *)this + 5);
  v23[3] = v14;
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(
                                 v15,
                                 v23,
                                 0LL,
                                 0LL);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v12 = 225LL;
    goto LABEL_13;
  }
  v16 = *v2;
  v17 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, GUID *, char *))(*(_QWORD *)*v2 + 112LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  v21 = 0x100000001LL;
  SysColor = GetSysColor(8);
  DesktopBackgroundThumbnail = v17(
                                 v16,
                                 0LL,
                                 SysColor,
                                 v21,
                                 &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                 (char *)this + 48);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v12 = 229LL;
    goto LABEL_13;
  }
  IsPPIEdition();
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v8 + 32LL))(
                                 *v8,
                                 v19,
                                 0LL,
                                 0LL);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v12 = 231LL;
    goto LABEL_13;
  }
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v8 + 24LL))(
                                 *v8,
                                 v23,
                                 0LL,
                                 0LL);
  v7 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v12 = 232LL;
    goto LABEL_13;
  }
  v4 = 0;
  v7 = 0;
LABEL_15:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v22);
  if ( v4 )
    goto LABEL_16;
  return v7;
}
