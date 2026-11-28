/*
 * XREFs of CleanupMessageContext @ 0x1C01C79D0
 * Callers:
 *     <none>
 * Callees:
 *     FseCleanupSocketOpContext @ 0x1C01C6A8C (FseCleanupSocketOpContext.c)
 */

void __fastcall CleanupMessageContext(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 64);
  FseCleanupSocketOpContext(a1 - 64 + 112);
  ExFreePoolWithTag(v1, 0x74537346u);
}
