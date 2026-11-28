/*
 * XREFs of ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180384600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074344 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18019BD90 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801A41AC (WPP_SF_d.c)
 *     WPP_SF_q @ 0x180383960 (WPP_SF_q.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x180384808 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x180385844 (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x180385888 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ.c)
 */

__int64 __fastcall ProjectCharmSession::ConnectUI(ProjectCharmSession *this, HWND a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  PVOID *v5; // rcx
  HWND v6; // rax
  int v7; // esi
  int v8; // eax
  __int64 v9; // rdi
  void (__fastcall *v10)(__int64, struct IMiracastConnection **); // rbx
  struct IMiracastConnection *v12; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v13 = v2;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, &WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, a2);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v6 = (HWND)*((_QWORD *)this + 23);
  if ( a2 == v6 )
  {
    v7 = -2147483634;
    goto LABEL_24;
  }
  if ( v6 )
  {
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 108) & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_((__int64)v5[12], 0x10u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    ProjectCharmSession::ShutdownDeviceUninstaller(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 104LL))(*((_QWORD *)this + 15));
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 96LL))(*((_QWORD *)this + 15));
  v7 = v8;
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x11u,
        (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
        v8);
    }
    goto LABEL_23;
  }
  v12 = 0LL;
  *((_QWORD *)this + 23) = a2;
  v9 = *((_QWORD *)this + 15);
  v10 = *(void (__fastcall **)(__int64, struct IMiracastConnection **))(*(_QWORD *)v9 + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  v10(v9, &v12);
  if ( v12 )
  {
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 24);
    v7 = MiracastConnectionEventHwndForwarder::CreateAndAttach(
           v12,
           *((HWND *)this + 23),
           (struct IMiracastConnectionEventHwndForwarder **)this + 24);
    if ( v7 < 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 104LL))(*((_QWORD *)this + 15));
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  if ( v7 < 0 )
  {
LABEL_23:
    *((_QWORD *)this + 23) = 0LL;
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
  }
LABEL_24:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return (unsigned int)v7;
}
