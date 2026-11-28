/*
 * XREFs of ??1?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180139D28
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$3 @ 0x180350EF0 (_GetAadDeviceToken_--_1_--dtor$3.c)
 *     _GetAadDeviceToken_::_1_::dtor$8 @ 0x180350F4A (_GetAadDeviceToken_--_1_--dtor$8.c)
 *     _GetAadDeviceToken_::_1_::dtor$25 @ 0x180350FDA (_GetAadDeviceToken_--_1_--dtor$25.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$0 @ 0x18035E611 (_DoesUserRegionRequireConsents_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::~ComPtr<Windows::Security::Credentials::IWebAccountProvider>(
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
