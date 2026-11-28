/*
 * XREFs of sub_1C0034964 @ 0x1C0034964
 * Callers:
 *     sub_1C003C230 @ 0x1C003C230 (sub_1C003C230.c)
 * Callees:
 *     <none>
 */

struct _KBUGCHECK_REASON_CALLBACK_RECORD *__fastcall sub_1C0034964(PKBUGCHECK_REASON_CALLBACK_ROUTINE CallbackRoutine)
{
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *v1; // rbx
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *Pool2; // rax

  v1 = 0LL;
  Pool2 = (struct _KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePool2(64LL, 48LL, 1885500277LL);
  if ( Pool2 )
  {
    Pool2->State = 0;
    v1 = Pool2;
    if ( !KeRegisterBugCheckReasonCallback(Pool2, CallbackRoutine, KbCallbackSecondaryDumpData, (PUCHAR)"USBPORT") )
    {
      ExFreePoolWithTag(v1, 0);
      return 0LL;
    }
  }
  return v1;
}
