/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleCursorRepresentationResourceIdPrefix2__ @ 0x18024CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleCursorRepresentationResourceIdPrefix2__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_1803398A0 >= 8 )
    std::_Deallocate<16,0>((char *)qword_180339888, 2 * qword_1803398A0 + 2);
  result = 0LL;
  qword_1803398A0 = 7LL;
  qword_180339898 = 0LL;
  LOWORD(qword_180339888) = 0;
  return result;
}
