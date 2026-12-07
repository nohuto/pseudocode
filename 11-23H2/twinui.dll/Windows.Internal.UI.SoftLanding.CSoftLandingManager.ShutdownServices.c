/*
 * XREFs of ?ShutdownServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::ShutdownServices(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IProfferService *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct IProfferService *))(*(_QWORD *)v2 + 40LL))(v2, a2);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        315LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  return 0LL;
}
