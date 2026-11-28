/*
 * XREFs of ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x14000273C
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140005250 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(HLOCAL *a1, void *a2)
{
  void *v2; // rbx
  HLOCAL result; // rax

  v2 = 0LL;
  if ( *a1 )
    result = LocalFree(*a1);
  if ( a2 )
    v2 = a2;
  *a1 = v2;
  return result;
}
