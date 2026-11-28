/*
 * XREFs of ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180235408
 * Callers:
 *     ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z @ 0x18023527C (-HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180236D30 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041ED8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x1802359B0 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x1802365B8 (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::HideRemember(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // eax
  CPenWorkspaceExperienceManager *v8; // rcx
  unsigned int v9; // edi
  int IsScreenLocked; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  bool v15; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+34h] [rbp-34h] BYREF
  _BYTE v17[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804B0AE8,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  v3 = *((_QWORD *)this + 63);
  if ( !v3 )
  {
    v4 = -2147467259;
    v5 = 2099LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v16 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 200LL))(v3, &v16);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( !v16 && *((_DWORD *)this + 145) )
    {
      v15 = 0;
      IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v8, &v15);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x844,
          (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)IsScreenLocked);
      if ( !v15 )
      {
        v11 = CPenWorkspaceExperienceManager::MoveToZBand(this, 13LL);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x848,
            (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            (const char *)(unsigned int)v11);
      }
      v12 = *((_QWORD *)this + 63);
      v13 = *((unsigned int *)this + 145);
      *((_DWORD *)this + 145) = 0;
      v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 120LL))(v12, v13);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x84D,
          (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 63) + 88LL))(*((_QWORD *)this + 63));
      if ( v4 < 0 )
      {
        v5 = 2126LL;
        goto LABEL_5;
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x836,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    return v9;
  }
}
