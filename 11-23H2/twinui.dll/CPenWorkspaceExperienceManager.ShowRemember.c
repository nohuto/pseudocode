/*
 * XREFs of ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowRemember(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  int v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  int started; // eax
  __int64 v12; // rdx
  CPenWorkspaceExperienceManager *v13; // rcx
  int IsScreenLocked; // eax
  __int64 v15; // rcx
  bool v16; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+34h] [rbp-44h] BYREF
  HMONITOR v18; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_1804AF9A2, 0LL, 0LL, 2u, &v19);
  }
  v3 = *((_QWORD *)this + 63);
  if ( !v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2059LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v17 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 200LL))(v3, &v17);
  if ( v5 < 0 )
  {
    v6 = 2062LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( v17 )
  {
    v7 = CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(this);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2066LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    started = CPenWorkspaceExperienceManager::StartDismiss(this, v8, v9, v10);
    if ( started >= 0 )
    {
      return 0LL;
    }
    v12 = 2067LL;
    goto LABEL_25;
  }
  if ( !*((_DWORD *)this + 145) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HMONITOR *))(**((_QWORD **)this + 63) + 80LL))(
           *((_QWORD *)this + 63),
           *((_QWORD *)this + 60),
           &v18);
    if ( v5 < 0 )
    {
      v6 = 2077LL;
      goto LABEL_7;
    }
    v16 = 0;
    IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v13, &v16);
    if ( IsScreenLocked < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2079LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)IsScreenLocked);
    }
    v5 = CPenWorkspaceExperienceManager::SizeWindowForRemember((POINT *)this, v18);
    if ( v5 < 0 )
    {
      v6 = 2081LL;
      goto LABEL_7;
    }
    if ( !v16 )
    {
      v5 = CPenWorkspaceExperienceManager::MoveToZBand((__int64)this);
      if ( v5 < 0 )
      {
        v6 = 2085LL;
        goto LABEL_7;
      }
    }
    v15 = *((_QWORD *)this + 63);
    *((_DWORD *)this + 145) = 0;
    started = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v15 + 112LL))(
                v15,
                (char *)this + 64,
                (char *)this + 580);
    if ( started < 0 )
    {
      v12 = 2088LL;
LABEL_25:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v12,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
    }
  }
  return 0LL;
}
