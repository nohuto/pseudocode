/*
 * XREFs of WlNotify_midl_user_free @ 0x1400A9D70
 * Callers:
 *     <none>
 * Callees:
 *     NotifyFree @ 0x1400A994C (NotifyFree.c)
 */

void __fastcall WlNotify_midl_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  NotifyFree(&v1);
}
