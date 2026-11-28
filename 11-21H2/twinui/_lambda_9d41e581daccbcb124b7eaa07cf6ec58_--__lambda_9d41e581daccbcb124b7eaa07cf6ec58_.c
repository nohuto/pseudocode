/*
 * XREFs of _lambda_9d41e581daccbcb124b7eaa07cf6ec58_::__lambda_9d41e581daccbcb124b7eaa07cf6ec58_ @ 0x1800B8068
 * Callers:
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1802E73C0 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall lambda_9d41e581daccbcb124b7eaa07cf6ec58_::__lambda_9d41e581daccbcb124b7eaa07cf6ec58_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
