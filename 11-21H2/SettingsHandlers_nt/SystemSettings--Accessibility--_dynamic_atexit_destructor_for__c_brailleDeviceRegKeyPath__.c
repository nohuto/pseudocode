/*
 * XREFs of SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__ @ 0x18024CB60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__()
{
  if ( (unsigned __int64)qword_18033B5F8 >= 8 )
    std::_Deallocate<16,0>((char *)pwzPath, 2 * qword_18033B5F8 + 2);
  qword_18033B5F8 = 7LL;
  qword_18033B5F0 = 0LL;
  LOWORD(pwzPath) = 0;
}
