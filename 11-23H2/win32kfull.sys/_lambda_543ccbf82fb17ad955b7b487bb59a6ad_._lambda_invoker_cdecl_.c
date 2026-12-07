/*
 * XREFs of _lambda_543ccbf82fb17ad955b7b487bb59a6ad_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?ArrangementHotKey@NotifyShell@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@_J@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 */

char __fastcall lambda_543ccbf82fb17ad955b7b487bb59a6ad_::_lambda_invoker_cdecl_(unsigned __int64 a1, __int64 a2)
{
  char result; // al
  const struct tagWND *v5; // rcx
  struct tagTHREADINFO **CompositeAppFrameWindowOrSelf; // rax

  result = gpqForeground;
  if ( gpqForeground )
  {
    v5 = *(const struct tagWND **)(gpqForeground + 128LL);
    if ( v5 )
    {
      CompositeAppFrameWindowOrSelf = (struct tagTHREADINFO **)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(v5);
      if ( (dword_1C03155CC[10 * (unsigned int)(a1 - 16)] & 1) != 0 )
      {
        return PostEventMessageWindow(CompositeAppFrameWindowOrSelf, 0x11u, a1, 0LL);
      }
      else
      {
        return NotifyShell::ArrangementHotKey(0, a2);
      }
    }
  }
  return result;
}
