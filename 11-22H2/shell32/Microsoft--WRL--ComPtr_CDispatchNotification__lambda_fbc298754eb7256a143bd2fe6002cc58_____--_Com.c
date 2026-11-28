/*
 * XREFs of Microsoft::WRL::ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____::_ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____ @ 0x1804D81D4
 * Callers:
 *     _BeginInvoke__lambda_26d12d7c24b193715e7aced9afbeda64____::_1_::dtor$0 @ 0x1804D4F3D (_BeginInvoke__lambda_26d12d7c24b193715e7aced9afbeda64____--_1_--dtor$0.c)
 *     _BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807____::_1_::dtor$0 @ 0x1804D4FE2 (_BeginInvoke__lambda_63a9111c818b37cb53cf2f0e28025807____--_1_--dtor$0.c)
 *     _BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82____::_1_::dtor$0 @ 0x1804D50B1 (_BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82____--_1_--dtor$0.c)
 *     _BeginInvoke__lambda_7ef650f26fe411c1dbd48024cadbb3db____::_1_::dtor$0 @ 0x1804D5181 (_BeginInvoke__lambda_7ef650f26fe411c1dbd48024cadbb3db____--_1_--dtor$0.c)
 *     _BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a____::_1_::dtor$0 @ 0x1804D5251 (_BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a____--_1_--dtor$0.c)
 *     _BeginInvoke__lambda_e06a986b332aaefa0e130a3c94120dd0____::_1_::dtor$0 @ 0x1804D52F6 (_BeginInvoke__lambda_e06a986b332aaefa0e130a3c94120dd0____--_1_--dtor$0.c)
 *     _BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58____::_1_::dtor$0 @ 0x1804D539A (_BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58____--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____::_ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
