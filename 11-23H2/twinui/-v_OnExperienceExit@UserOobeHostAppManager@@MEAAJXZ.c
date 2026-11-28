/*
 * XREFs of ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x18042D570
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5C4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180194BE0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x1801A41AC (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___ @ 0x18042994C (Windows--Internal--ComTaskPool--QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___.c)
 */

__int64 __fastcall UserOobeHostAppManager::v_OnExperienceExit(UserOobeHostAppManager *this)
{
  int v2; // esi
  void *v3; // rdx
  char v4; // bp
  wil::details *v5; // rcx
  void *v6; // rdx
  HWND WindowW; // rax
  DWORD CurrentThreadId; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  UserOobeHostAppManager *v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         (const WCHAR *)L"ExitReason",
         (unsigned int *)&v12) >= 0 )
  {
    if ( !(_DWORD)v12 )
    {
      v2 = 2;
      goto LABEL_6;
    }
    if ( (_DWORD)v12 == 1 )
    {
      v2 = 1;
LABEL_6:
      wil::details::SetEvent(*((wil::details **)this + 4), v3);
      goto LABEL_16;
    }
  }
  AcquireSRWLockShared((PSRWLOCK)this + 2);
  v4 = *((_BYTE *)this + 24);
  if ( this != (UserOobeHostAppManager *)-16LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 2);
  if ( v4 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v5 = (wil::details *)*((_QWORD *)this + 4);
    *((_BYTE *)this + 25) = 1;
    wil::details::SetEvent(v5, v6);
    if ( this != (UserOobeHostAppManager *)-16LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
  }
  else
  {
    if ( *((_BYTE *)this + 200) )
      goto LABEL_6;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( !WindowW || !GetPropW(WindowW, L"IsExplorerShuttingDown") )
    {
      v12 = this;
      CurrentThreadId = GetCurrentThreadId();
      Windows::Internal::ComTaskPool::QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___(
        v10,
        v9,
        CurrentThreadId,
        &v12);
    }
  }
LABEL_16:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_612d25e22a1136c714eb699486b70e0f_Traceguids, v2);
  return 0LL;
}
