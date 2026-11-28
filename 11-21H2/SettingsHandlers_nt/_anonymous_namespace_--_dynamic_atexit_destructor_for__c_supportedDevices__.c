/*
 * XREFs of _anonymous_namespace_::_dynamic_atexit_destructor_for__c_supportedDevices__ @ 0x18024CD10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void anonymous_namespace_::_dynamic_atexit_destructor_for__c_supportedDevices__()
{
  std::_Deallocate<16,0>((char *)qword_18033B618, (xmmword_18033B620 - qword_18033B618) & 0xFFFFFFFFFFFFFFF8uLL);
  qword_18033B618 = 0LL;
  xmmword_18033B620 = 0LL;
  std::list<std::wstring>::~list<std::wstring>((char **)&qword_18033B608);
}
