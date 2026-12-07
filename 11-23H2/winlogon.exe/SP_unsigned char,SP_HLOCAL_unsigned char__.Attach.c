/*
 * XREFs of ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(HLOCAL *a1, void *a2)
{
  void *v2; // rbx
  HLOCAL result; // rax

  v2 = 0LL;
  if ( *a1 )
  {
    result = LocalFree(*a1);
  }
  if ( a2 )
  {
    v2 = a2;
  }
  *a1 = v2;
  return result;
}
