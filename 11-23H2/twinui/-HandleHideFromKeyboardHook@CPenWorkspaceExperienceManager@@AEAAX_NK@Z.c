/*
 * XREFs of ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z @ 0x180234D0C
 * Callers:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z @ 0x1802339F8 (-CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z.c)
 * Callees:
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180014F2C (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041EB8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180234E98 (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

void __fastcall CPenWorkspaceExperienceManager::HandleHideFromKeyboardHook(
        CPenWorkspaceExperienceManager *this,
        char a2,
        int a3)
{
  CPenWorkspaceExperienceManager *v3; // rbx
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v14[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = qword_18054AEA0;
  v6 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v6,
      (unsigned __int8 *)dword_1804B0135,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  if ( *((_DWORD *)v3 + 145) )
  {
    if ( a3 == 27 )
    {
      v13 = 0;
      v7 = *((_QWORD *)v3 + 63);
      if ( v7 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 192LL))(v7, &v13) && v13 )
        {
          v9 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                           v8,
                           (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
          if ( *v9 > 5u )
            tlgWriteTransfer_EventWriteTransfer(
              (__int64)v9,
              (unsigned __int8 *)dword_1804B017F,
              0LL,
              0LL,
              2u,
              (PEVENT_DATA_DESCRIPTOR)v14);
          return;
        }
      }
    }
    v10 = CPenWorkspaceExperienceManager::HideRemember(v3);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D7,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    v11 = CPenWorkspaceExperienceManager::Hide(v3, 1);
    if ( v11 < 0 )
    {
      v12 = 728LL;
LABEL_19:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  else if ( a2 )
  {
    if ( *((_BYTE *)v3 + 600) )
    {
      if ( *((_DWORD *)v3 + 46) == 2 )
      {
        v11 = CPenWorkspaceExperienceManager::Hide(v3, 1);
        if ( v11 < 0 )
        {
          v12 = 737LL;
          goto LABEL_19;
        }
      }
    }
  }
}
