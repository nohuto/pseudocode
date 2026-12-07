/*
 * XREFs of ?AddEndpointVolumeNotificationClient@CAPOEndpointNotificationsHandler@@AEAAXAEAV?$forward_list@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAVCAPOProcessingHostObject@@@Z
 * Callers:
 *     ?AddEndpointVolumeNotificationClient@CAPOEndpointNotificationsHandler@@QEAAXW4APO_NOTIFICATION_TYPE@@PEAVCAPOProcessingHostObject@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??0?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCAPOProcessingHostObject@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RegisterControlChangeNotify@CAPOEndpointNotificationsHandler@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CAPOEndpointNotificationsHandler::AddEndpointVolumeNotificationClient(
        CAPOEndpointNotificationsHandler *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *result; // rax
  int v6; // eax
  _QWORD *v7; // rdi
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  for ( result = (_QWORD *)*a2; result; result = (_QWORD *)*result )
  {
    if ( result[1] == a3 )
    {
      return result;
    }
  }
  try
  {
    v6 = CAPOEndpointNotificationsHandler::RegisterControlChangeNotify(a1);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        145LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoendpointnotificationshandler.cpp",
        (const char *)(unsigned int)v6);
    }
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(16LL);
    result = wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>(
               v7 + 1,
               a3);
    *v7 = *a2;
    *a2 = v7;
  }
  catch ( ... )
  {
    return (_QWORD *)wil::details::in1diag3::Log_CaughtException(
                       retaddr,
                       (void *)0x96,
                       (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\apoendpointnotificationshandler.cpp",
                       v8);
  }
  return result;
}
