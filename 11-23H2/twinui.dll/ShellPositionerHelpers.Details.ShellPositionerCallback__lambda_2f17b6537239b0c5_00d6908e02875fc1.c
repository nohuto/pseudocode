/*
 * XREFs of ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_2f17b6537239b0c589f115513c84ad55___::Invoke(
        __int64 a1,
        __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 56LL))(
         a2,
         *(_QWORD *)(a1 + 48),
         *(unsigned __int8 *)(a1 + 56));
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      393LL,
      (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    return 0;
  }
  return v3;
}
