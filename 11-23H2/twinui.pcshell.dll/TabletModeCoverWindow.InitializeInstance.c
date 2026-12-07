/*
 * XREFs of ?InitializeInstance@TabletModeCoverWindow@@AEAAJXZ
 * Callers:
 *     ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TabletModeCoverWindow::InitializeInstance(TabletModeCoverWindow *this)
{
  char v2; // r14
  void (__fastcall *v3)(TabletModeCoverWindow *, GUID *, IUnknown **); // rbx
  HRESULT Service; // ebx
  int v5; // eax
  HWND *v6; // rdi
  enum _TABLETMODESTATE *v7; // rdx
  TabletModeHelpers *v8; // rcx
  char IsTabletMode; // al
  int v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  RTL_SRWLOCK *v15; // [rsp+90h] [rbp+40h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+48h] BYREF
  RTL_SRWLOCK *v17; // [rsp+A0h] [rbp+50h] BYREF

  LODWORD(v15) = 0;
  v2 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v17, (RTL_SRWLOCK *)this + 14);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 17);
  punk = 0LL;
  LODWORD(v15) = 2;
  v3 = *(void (__fastcall **)(TabletModeCoverWindow *, GUID *, IUnknown **))(*(_QWORD *)this + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  v3(this, &GUID_00000000_0000_0000_c000_000000000046, &punk);
  Service = IUnknown_QueryService(
              punk,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)this + 17);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( Service < 0 )
  {
    v12 = (unsigned int)Service;
    v13 = 394LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)v12);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
    v6 = (HWND *)((char *)this + 104);
    goto LABEL_5;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 17) + 88LL))(
         *((_QWORD *)this + 17),
         (char *)this + 204);
  Service = v5;
  if ( v5 < 0 )
  {
    v12 = (unsigned int)v5;
    v13 = 395LL;
    goto LABEL_10;
  }
  v6 = (HWND *)((char *)this + 104);
  SetWindowPos(
    *((HWND *)this + 13),
    0LL,
    *((_DWORD *)this + 51),
    *((_DWORD *)this + 52),
    *((_DWORD *)this + 53) - *((_DWORD *)this + 51),
    *((_DWORD *)this + 54) - *((_DWORD *)this + 52),
    0x14u);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  IsTabletMode = TabletModeHelpers::IsTabletMode(v8, v7);
  v10 = TabletModeCoverWindow::TabletModeChanged((TabletModeCoverWindow *)((char *)this + 80), IsTabletMode);
  Service = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      400LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)v10);
  }
  else
  {
    Service = 0;
    v2 = 0;
  }
LABEL_5:
  if ( v2 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v15, (RTL_SRWLOCK *)this + 14);
    *((_BYTE *)this + 200) = 0;
    ShowWindow(*v6, 0);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  }
  return (unsigned int)Service;
}
