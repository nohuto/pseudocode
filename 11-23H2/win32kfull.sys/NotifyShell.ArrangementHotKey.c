/*
 * XREFs of ?ArrangementHotKey@NotifyShell@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@_J@Z
 * Callers:
 *     ?TestSequence@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@IIIH@Z
 *     _lambda_543ccbf82fb17ad955b7b487bb59a6ad_::_lambda_invoker_cdecl_
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::NotifyShellSimplePayload
 */

char __fastcall NotifyShell::ArrangementHotKey(int a1, __int64 a2)
{
  char result; // al
  struct tagTHREADINFO *v4; // rax

  result = anonymous_namespace_::NotifyShellSimplePayload(0LL, 4, a1, a2, 0);
  if ( result )
  {
    if ( !a1 )
    {
      v4 = PtiCurrentShared();
      return CInputGlobals::SetPtiLastWoken(
               gpInputGlobals,
               *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 58) + 328LL) + 16LL),
               0LL);
    }
  }
  return result;
}
