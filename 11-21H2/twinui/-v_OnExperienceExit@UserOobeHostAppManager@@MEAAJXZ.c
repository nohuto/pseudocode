/*
 * XREFs of ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x180428FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801635D0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x180172B50 (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___ @ 0x180425168 (Windows--Internal--ComTaskPool--QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___.c)
 */

__int64 __fastcall UserOobeHostAppManager::v_OnExperienceExit(UserOobeHostAppManager *this)
{
  void *v2; // rdx
  int v3; // ebx
  char v4; // bl
  void *v5; // rdx
  wil::details *v6; // rcx
  void *v7; // rdx
  HWND WindowW; // rax
  DWORD CurrentThreadId; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  RTL_SRWLOCK *v13; // [rsp+38h] [rbp+10h] BYREF

  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         (const WCHAR *)L"ExitReason",
         (unsigned int *)&v13) >= 0 )
  {
    if ( !(_DWORD)v13 )
    {
      v3 = 2;
      goto LABEL_6;
    }
    if ( (_DWORD)v13 == 1 )
    {
      v3 = 1;
LABEL_6:
      wil::details::SetEvent(*((wil::details **)this + 4), v2);
      goto LABEL_15;
    }
  }
  AcquireSRWLockShared((PSRWLOCK)this + 2);
  v4 = *((_BYTE *)this + 24);
  v13 = (RTL_SRWLOCK *)((char *)this + 16);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  if ( v4 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v6 = (wil::details *)*((_QWORD *)this + 4);
    *((_BYTE *)this + 25) = 1;
    v13 = (RTL_SRWLOCK *)((char *)this + 16);
    wil::details::SetEvent(v6, v7);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
LABEL_14:
    v3 = 0;
    goto LABEL_15;
  }
  if ( *((_BYTE *)this + 200) )
  {
    wil::details::SetEvent(*((wil::details **)this + 4), v5);
    goto LABEL_14;
  }
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || (v3 = 0, !GetPropW(WindowW, L"IsExplorerShuttingDown")) )
  {
    v13 = (RTL_SRWLOCK *)this;
    CurrentThreadId = GetCurrentThreadId();
    Windows::Internal::ComTaskPool::QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___(
      v11,
      v10,
      CurrentThreadId,
      &v13);
    goto LABEL_14;
  }
LABEL_15:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_8680d18ecc0131cf003204d90f750cbc_Traceguids, v3);
  return 0LL;
}
