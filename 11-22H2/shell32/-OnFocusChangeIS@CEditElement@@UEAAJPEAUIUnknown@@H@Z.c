/*
 * XREFs of ?OnFocusChangeIS@CEditElement@@UEAAJPEAUIUnknown@@H@Z @ 0x180523840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x180523BFC (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 */

__int64 __fastcall CEditElement::OnFocusChangeIS(CEditElement *this, struct IUnknown *a2, int a3)
{
  char *v3; // rbx
  __int64 v4; // rdx

  v3 = (char *)this - 328;
  if ( a3 )
  {
    (*(void (__fastcall **)(char *, struct IUnknown *))(*(_QWORD *)v3 + 168LL))((char *)this - 328, a2);
    v4 = 3LL;
  }
  else
  {
    v4 = 2LL;
  }
  CEditElement::_PostTriggerEditEvent(v3, v4);
  return 0LL;
}
