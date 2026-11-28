/*
 * XREFs of ?SetProgressFeedback@CSimpleReconcileInitiator@@UEAAJKK@Z @ 0x1805A59C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleReconcileInitiator::SetProgressFeedback(CSimpleReconcileInitiator *this)
{
  __int64 (__fastcall *v1)(_QWORD); // r9
  __int64 result; // rax

  v1 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)this + 3);
  result = 0LL;
  if ( v1 )
    return v1(*((_QWORD *)this + 2));
  return result;
}
