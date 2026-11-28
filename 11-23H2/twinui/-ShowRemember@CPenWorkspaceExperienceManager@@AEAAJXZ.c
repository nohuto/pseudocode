/*
 * XREFs of ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180239700
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802367C0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041EB8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x180235440 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180235AA8 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x180236048 (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x180239B68 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180239ECC (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowRemember(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  int v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  int started; // eax
  __int64 v9; // rdx
  CPenWorkspaceExperienceManager *v10; // rcx
  int IsScreenLocked; // eax
  __int64 v12; // rcx
  bool v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+34h] [rbp-44h] BYREF
  HMONITOR v15; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804AF9A2,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v3 = *((_QWORD *)this + 63);
  if ( !v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80B,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v14 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 200LL))(v3, &v14);
  if ( v5 < 0 )
  {
    v6 = 2062LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( v14 )
  {
    v7 = CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(this);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x812,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    started = CPenWorkspaceExperienceManager::StartDismiss(this);
    if ( started >= 0 )
      return 0LL;
    v9 = 2067LL;
    goto LABEL_25;
  }
  if ( !*((_DWORD *)this + 145) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HMONITOR *))(**((_QWORD **)this + 63) + 80LL))(
           *((_QWORD *)this + 63),
           *((_QWORD *)this + 60),
           &v15);
    if ( v5 < 0 )
    {
      v6 = 2077LL;
      goto LABEL_7;
    }
    v13 = 0;
    IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v10, &v13);
    if ( IsScreenLocked < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x81F,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)IsScreenLocked);
    v5 = CPenWorkspaceExperienceManager::SizeWindowForRemember(this, v15);
    if ( v5 < 0 )
    {
      v6 = 2081LL;
      goto LABEL_7;
    }
    if ( !v13 )
    {
      v5 = CPenWorkspaceExperienceManager::MoveToZBand((__int64)this);
      if ( v5 < 0 )
      {
        v6 = 2085LL;
        goto LABEL_7;
      }
    }
    v12 = *((_QWORD *)this + 63);
    *((_DWORD *)this + 145) = 0;
    started = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v12 + 112LL))(
                v12,
                (char *)this + 64,
                (char *)this + 580);
    if ( started < 0 )
    {
      v9 = 2088LL;
LABEL_25:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
    }
  }
  return 0LL;
}
