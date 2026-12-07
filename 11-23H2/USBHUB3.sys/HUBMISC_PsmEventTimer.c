/*
 * XREFs of HUBMISC_PsmEventTimer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall HUBMISC_PsmEventTimer(PEX_TIMER Timer, _QWORD *Context)
{
  void (__fastcall *v3)(_QWORD *, __int64); // rax

  v3 = (void (__fastcall *)(_QWORD *, __int64))Context[155];
  if ( *((_BYTE *)Context + 1458) )
  {
    v3(Context, 3016LL);
    *((_BYTE *)Context + 1458) = 0;
  }
  else
  {
    v3(Context, 1002LL);
  }
}
