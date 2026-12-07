/*
 * XREFs of _dynamic_atexit_destructor_for__CWeakResourceReference::s_weakReferenceMap__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unordered_map@PEBVCResource@@PEAVCWeakResourceReference@@U?$hash@PEBVCResource@@@std@@U?$equal_to@PEBVCResource@@@4@V?$allocator@U?$pair@QEBVCResource@@PEAVCWeakResourceReference@@@std@@@4@@std@@QEAA@XZ
 */

void dynamic_atexit_destructor_for__CWeakResourceReference::s_weakReferenceMap__()
{
  std::unordered_map<CResource const *,CWeakResourceReference *>::~unordered_map<CResource const *,CWeakResourceReference *>((__int64)&CWeakResourceReference::s_weakReferenceMap);
}
