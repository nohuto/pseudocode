/*
 * XREFs of ?NotifyNotesAppClosing@CPenWorkspaceExperienceManager@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CPenWorkspaceExperienceManager::NotifyNotesAppClosing(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_1804B00A9, 0LL, 0LL, 2u, &v6);
  }
  if ( !*((_DWORD *)this + 129) )
  {
    v3 = -2147418113;
    v4 = 845LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 64), 1);
  if ( v3 < 0 )
  {
    v4 = 847LL;
    goto LABEL_5;
  }
  return 0LL;
}
