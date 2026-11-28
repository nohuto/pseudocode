/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::ResolveSource @ 0x180081EF0
 * Callers:
 *     sub_180081F40 @ 0x180081F40 (sub_180081F40.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001DA00 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::ResolveSource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 v6; // r8
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a5 = 0LL;
  *a6 = 3;
  *(_BYTE *)(a1 + 80) = 0;
  if ( !SetEvent(*(HANDLE *)(a1 + 72)) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x91F, v6, v7);
  return 0LL;
}
