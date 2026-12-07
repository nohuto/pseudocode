/*
 * XREFs of GreCreateSemaphoreNonTracked
 * Callers:
 *     GreEngLoadModuleTrackInit
 *     MultiUserGreCleanupInit
 * Callees:
 *     <none>
 */

_ERESOURCE *GreCreateSemaphoreNonTracked()
{
  _ERESOURCE *Pool2; // rax
  _ERESOURCE *v1; // rbx

  Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'mesG');
  v1 = Pool2;
  if ( Pool2 && ExInitializeResourceLite(Pool2) < 0 )
  {
    ExFreePoolWithTag(v1, 0);
    return 0LL;
  }
  return v1;
}
