/*
 * XREFs of EQoSpNotifyAttachProvider @ 0x1C024C490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EQoSpNotifyAttachProvider(void *a1, __int64 a2, __int64 a3)
{
  _WORD *v3; // rax
  NTSTATUS result; // eax

  v3 = *(_WORD **)(a3 + 32);
  if ( !v3 || *v3 != 1 || v3[1] != 4 )
    return -1073741127;
  result = NmrClientAttachProvider(
             a1,
             0LL,
             0LL,
             (PVOID *)EQoSpNmrBindingContext + 16,
             (const void **)EQoSpNmrBindingContext + 17);
  if ( result < 0 )
    *((_QWORD *)EQoSpNmrBindingContext + 17) = 0LL;
  return result;
}
