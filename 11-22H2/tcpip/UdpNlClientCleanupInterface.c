/*
 * XREFs of UdpNlClientCleanupInterface @ 0x1C0159060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UdpNlClientCleanupInterface(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(*(_QWORD *)(a1 + 8) + 32LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
