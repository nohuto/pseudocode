/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Terminate @ 0x180082340
 * Callers:
 *     sub_180082380 @ 0x180082380 (sub_180082380.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001DA00 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Terminate(__int64 a1)
{
  __int64 v1; // r8
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_BYTE *)(a1 + 80) = 1;
  if ( !SetEvent(*(HANDLE *)(a1 + 72)) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x91F, v1, v2);
  return 0LL;
}
