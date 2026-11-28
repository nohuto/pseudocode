/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_serialPortResourceIdPrefix__ @ 0x18024CCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_serialPortResourceIdPrefix__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_180339840 >= 8 )
    std::_Deallocate<16,0>((char *)qword_180339828, 2 * qword_180339840 + 2);
  result = 0LL;
  qword_180339840 = 7LL;
  qword_180339838 = 0LL;
  LOWORD(qword_180339828) = 0;
  return result;
}
