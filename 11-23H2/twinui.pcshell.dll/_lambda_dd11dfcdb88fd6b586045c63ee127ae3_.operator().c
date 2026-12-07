/*
 * XREFs of _lambda_dd11dfcdb88fd6b586045c63ee127ae3_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_dd11dfcdb88fd6b586045c63ee127ae3___::Run
 * Callees:
 *     ?TryPushWindowResizingState@UwpWindowWrapperBase@@AEAAXXZ
 */

__int64 __fastcall lambda_dd11dfcdb88fd6b586045c63ee127ae3_::operator()(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  UwpWindowWrapperBase *v5; // rcx
  _DWORD *v6; // rax
  const char *v7; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *(UwpWindowWrapperBase **)a1;
  v6 = *(_DWORD **)(a1 + 8);
  LOBYTE(v6) = *v6 == 1;
  *((_BYTE *)v5 + 479) = (_BYTE)v6;
  try
  {
    UwpWindowWrapperBase::TryPushWindowResizingState(v5, a2, a3, a4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x468,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v7);
  }
  return result;
}
