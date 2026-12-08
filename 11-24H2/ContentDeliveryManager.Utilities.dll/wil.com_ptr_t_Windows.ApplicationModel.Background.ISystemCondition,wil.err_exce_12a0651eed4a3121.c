/*
 * XREFs of ??$query@UIBackgroundCondition@Background@ApplicationModel@Windows@@@?$com_ptr_t@UISystemCondition@Background@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIBackgroundCondition@Background@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@1@XZ
 * Callers:
 *     ?RegisterBackgroundTaskIfNeeded@CommonHelper@CreativeFramework@@YA_NPEAUHSTRING__@@0PEAUIBackgroundTrigger@Background@ApplicationModel@Windows@@W4TaskConditionFlags@12@W4TaskRegistrationOptions@12@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::com_ptr_t<Windows::ApplicationModel::Background::ISystemCondition,wil::err_exception_policy>::query<Windows::ApplicationModel::Background::IBackgroundCondition>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, _QWORD *),
        HSTRING_HEADER *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, HSTRING_HEADER *); // rcx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING_HEADER *))*a1;
  a2->Reserved.Reserved1 = 0LL;
  v4 = (**v2)(v2, &GUID_ae48a1ee_8951_400a_8302_9c9c9a2a3a3b, a2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v4,
      v6);
  }
  return &a2->Reserved.Reserved1;
}
