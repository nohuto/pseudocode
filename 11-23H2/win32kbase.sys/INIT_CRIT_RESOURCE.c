/*
 * XREFs of ?INIT_CRIT_RESOURCE@@YAPEAU_ERESOURCE@@XZ
 * Callers:
 *     InitCreateUserCrit
 * Callees:
 *     <none>
 */

struct _ERESOURCE *INIT_CRIT_RESOURCE(void)
{
  _ERESOURCE *Pool2; // rax
  _ERESOURCE *v1; // rbx

  Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'resU');
  v1 = Pool2;
  if ( Pool2 && ExInitializeResourceLite(Pool2) < 0 )
  {
    ExFreePoolWithTag(v1, 0);
    return 0LL;
  }
  return v1;
}
