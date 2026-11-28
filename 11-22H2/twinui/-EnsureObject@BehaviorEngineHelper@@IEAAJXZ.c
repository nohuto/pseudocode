/*
 * XREFs of ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x18037D954
 * Callers:
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x18037DE6C (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x18038A838 (-CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall BehaviorEngineHelper::EnsureObject(void **this)
{
  if ( *this )
    return 0;
  else
    return DuiCreateObject(&GUID_751ef5ec_0791_440d_bfaf_d5dd8ae60b63, &GUID_11322f06_9f1e_48c6_8d47_20398011a462, this);
}
