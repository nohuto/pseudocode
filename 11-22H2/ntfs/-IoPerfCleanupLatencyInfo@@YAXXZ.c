/*
 * XREFs of ?IoPerfCleanupLatencyInfo@@YAXXZ @ 0x1C02B0A08
 * Callers:
 *     IoPerfInitialize @ 0x1C02B522C (IoPerfInitialize.c)
 * Callees:
 *     <none>
 */

void IoPerfCleanupLatencyInfo(void)
{
  void *v0; // rcx
  void *v1; // rcx

  word_1C00ACE88 = 0;
  v0 = (void *)_InterlockedExchange64(&qword_1C00ACE90, 0LL);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&IoPerfLatencyLevels, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
