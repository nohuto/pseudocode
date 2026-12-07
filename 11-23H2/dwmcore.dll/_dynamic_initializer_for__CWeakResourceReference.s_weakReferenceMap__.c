/*
 * XREFs of _dynamic_initializer_for__CWeakResourceReference::s_weakReferenceMap__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unordered_map@PEBVCResource@@PEAVCWeakResourceReference@@U?$hash@PEBVCResource@@@std@@U?$equal_to@PEBVCResource@@@4@V?$allocator@U?$pair@QEBVCResource@@PEAVCWeakResourceReference@@@std@@@4@@std@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for__CWeakResourceReference::s_weakReferenceMap__(__int64 a1)
{
  std::unordered_map<CResource const *,CWeakResourceReference *>::unordered_map<CResource const *,CWeakResourceReference *>(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CWeakResourceReference::s_weakReferenceMap__);
}
