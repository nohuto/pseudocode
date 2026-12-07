/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::OnTaskComplete
 * Callers:
 *     _anonymous_namespace_::FodProgressHandler::Error
 *     _anonymous_namespace_::FodProgressHandler::ResolveSource
 *     _anonymous_namespace_::FodProgressHandler::Terminate
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall anonymous_namespace_::FodProgressHandler::OnTaskComplete(__int64 a1, void *a2)
{
  *(_BYTE *)(a1 + 88) = (_BYTE)a2;
  wil::details::SetEvent(*(wil::details **)(a1 + 80), a2);
}
