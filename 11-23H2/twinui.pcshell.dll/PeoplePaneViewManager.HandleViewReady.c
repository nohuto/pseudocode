/*
 * XREFs of ?HandleViewReady@PeoplePaneViewManager@@AEAAJHAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 * Callers:
 *     ?PeoplePaneViewReady@PeoplePaneViewManager@@UEAAJPEBGH@Z
 *     ?PeopleShareViewReady@PeoplePaneViewManager@@UEAAJPEBGH@Z
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FindPendingViewByHwnd@PeoplePaneViewManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyListeners@PeoplePaneViewManager@@AEAAXW4PeoplePaneViewChange@@PEBGH@Z
 *     ?RemovePendingView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall PeoplePaneViewManager::HandleViewReady(RTL_SRWLOCK *this, int a2, char **a3)
{
  RTL_SRWLOCK *v6; // rdi
  HWND v7; // rbx
  int v8; // eax
  char *v9; // r8
  PVOID Ptr; // rdi
  __int64 (__fastcall *v11)(PVOID, struct IApplicationView **); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  char *v14; // r8
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IApplicationView *v18; // [rsp+50h] [rbp+30h] BYREF
  struct IApplicationView *v19; // [rsp+60h] [rbp+40h] BYREF
  RTL_SRWLOCK *v20; // [rsp+68h] [rbp+48h]

  v6 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  (*a3)[56] = 1;
  *((_DWORD *)*a3 + 10) = a2;
  v7 = (HWND)~a2;
  *((_QWORD *)*a3 + 6) = v7;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)*a3 + 9);
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v18);
  if ( (int)PeoplePaneViewManager::FindPendingViewByHwnd(
              this,
              v7,
              (int (__fastcall ****)(struct IApplicationView *, GUID *, __int64 *))&v18) < 0 )
  {
    goto LABEL_19;
  }
  AcquireSRWLockExclusive(this + 20);
  v20 = this + 20;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)*a3 + 4, (__int64 *)&v18);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a3 + 4) + 56LL))(*((_QWORD *)*a3 + 4));
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      872LL,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v9 = *a3;
  if ( *((_QWORD *)*a3 + 3) >= 8uLL )
  {
    v9 = *(char **)v9;
  }
  PeoplePaneViewManager::NotifyListeners((__int64)this, 0, v9, *((_DWORD *)*a3 + 10));
  v19 = 0LL;
  Ptr = this[43].Ptr;
  v11 = *(__int64 (__fastcall **)(PVOID, struct IApplicationView **))(*(_QWORD *)Ptr + 72LL);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19);
  v12 = v11(Ptr, &v19);
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( v19 == v18 )
    {
      v14 = *a3;
      if ( *((_QWORD *)*a3 + 3) >= 8uLL )
      {
        v14 = *(char **)v14;
      }
      PeoplePaneViewManager::NotifyListeners((__int64)this, 2, v14, *((_DWORD *)*a3 + 10));
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19);
    if ( this != (RTL_SRWLOCK *)-160LL )
    {
      ReleaseSRWLockExclusive(this + 20);
    }
    v15 = PeoplePaneViewManager::RemovePendingView((PeoplePaneViewManager *)this, v18);
    v13 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        887LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_20;
    }
LABEL_19:
    v13 = 0;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    880LL,
    (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
    (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19);
  if ( this != (RTL_SRWLOCK *)-160LL )
  {
    ReleaseSRWLockExclusive(this + 20);
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v18);
  return v13;
}
