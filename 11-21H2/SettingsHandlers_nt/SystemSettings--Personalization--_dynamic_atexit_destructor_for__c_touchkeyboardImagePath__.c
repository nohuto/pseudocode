/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__ @ 0x18024DF20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_18033A238 >= 8 )
    std::_Deallocate<16,0>((char *)SystemSettings::Personalization::c_touchkeyboardImagePath, 2 * qword_18033A238 + 2);
  result = 0LL;
  qword_18033A238 = 7LL;
  qword_18033A230 = 0LL;
  LOWORD(SystemSettings::Personalization::c_touchkeyboardImagePath) = 0;
  return result;
}
