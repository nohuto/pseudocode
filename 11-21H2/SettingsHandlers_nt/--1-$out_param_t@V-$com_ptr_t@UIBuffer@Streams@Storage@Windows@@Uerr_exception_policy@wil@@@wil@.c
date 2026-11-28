/*
 * XREFs of ??1?$out_param_t@V?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18005C218
 * Callers:
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$2 @ 0x18023A1A5 (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$2.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$2 @ 0x18023A276 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$2.c)
 *     _wil::details::CreateCloudStoreDefault_::_1_::dtor$2 @ 0x18023A7C1 (_wil--details--CreateCloudStoreDefault_--_1_--dtor$2.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::details::out_param_t<wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>>(
        __int64 **a1)
{
  __int64 *v1; // rdx
  __int64 *result; // rax
  __int64 v3; // rcx

  if ( *((_BYTE *)a1 + 16) )
  {
    v1 = a1[1];
    result = *a1;
    v3 = **a1;
    *result = (__int64)v1;
    if ( v3 )
      return (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
