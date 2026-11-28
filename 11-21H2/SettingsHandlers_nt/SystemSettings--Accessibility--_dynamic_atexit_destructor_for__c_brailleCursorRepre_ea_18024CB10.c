/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleCursorRepresentationResourceIdPrefix__ @ 0x18024CB10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleCursorRepresentationResourceIdPrefix__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_180339880 >= 8 )
    std::_Deallocate<16,0>((char *)qword_180339868, 2 * qword_180339880 + 2);
  result = 0LL;
  qword_180339880 = 7LL;
  qword_180339878 = 0LL;
  LOWORD(qword_180339868) = 0;
  return result;
}
