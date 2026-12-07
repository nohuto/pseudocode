/*
 * XREFs of ?OnTabletPostureChanged@CDesktopPositioner@@AEAAX_N@Z
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_d7583171fb1f2a9ae92a561f008d6bab___::Invoke
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDesktopPositioner::OnTabletPostureChanged(CDesktopPositioner *this, unsigned __int8 a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 560) != a2 )
  {
    *((_BYTE *)this + 560) = a2;
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 46) + 56LL))(
           *((_QWORD *)this + 46),
           16LL,
           16 * (unsigned int)a2);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1277LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v2);
    }
  }
}
