/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x180083604
 * Callers:
 *     _anonymous_namespace_::FodProgressHandler::Error @ 0x180082E50 (_anonymous_namespace_--FodProgressHandler--Error.c)
 *     _anonymous_namespace_::FodProgressHandler::ResolveSource @ 0x180083830 (_anonymous_namespace_--FodProgressHandler--ResolveSource.c)
 *     _anonymous_namespace_::FodProgressHandler::Terminate @ 0x1800839F0 (_anonymous_namespace_--FodProgressHandler--Terminate.c)
 * Callees:
 *     <none>
 */

void __fastcall anonymous_namespace_::FodProgressHandler::OnTaskComplete(__int64 a1, void *a2)
{
  *(_BYTE *)(a1 + 88) = (_BYTE)a2;
  wil::details::SetEvent(*(wil::details **)(a1 + 80), a2);
}
