/*
 * XREFs of _lambda_bf9996be8d7861ef8c6962c84bfc52ba_::operator()
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_bf9996be8d7861ef8c6962c84bfc52ba__&_::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsActiveSessionCountLimited@@YA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall lambda_bf9996be8d7861ef8c6962c84bfc52ba_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( IsActiveSessionCountLimited() )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 56LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 72LL),
           *(_QWORD *)(*(_QWORD *)a1 + 80LL));
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        58LL,
        (__int64)"pcshell\\twinui\\lighting\\lib\\assistantlightmanager.cpp",
        (const char *)(unsigned int)v2);
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 88LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 72LL),
           *(_QWORD *)(*(_QWORD *)a1 + 88LL));
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        59LL,
        (__int64)"pcshell\\twinui\\lighting\\lib\\assistantlightmanager.cpp",
        (const char *)(unsigned int)v3);
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 72LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 72LL),
           *(_QWORD *)(*(_QWORD *)a1 + 96LL));
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        60LL,
        (__int64)"pcshell\\twinui\\lighting\\lib\\assistantlightmanager.cpp",
        (const char *)(unsigned int)v4);
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 72LL) + 144LL))(*(_QWORD *)(*(_QWORD *)a1 + 72LL));
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        61LL,
        (__int64)"pcshell\\twinui\\lighting\\lib\\assistantlightmanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
}
