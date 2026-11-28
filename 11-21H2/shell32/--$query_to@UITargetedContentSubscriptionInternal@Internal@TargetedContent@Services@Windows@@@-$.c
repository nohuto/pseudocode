/*
 * XREFs of ??$query_to@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@Z @ 0x180559BF0
 * Callers:
 *     ?SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@Z @ 0x180130A60 (-SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::com_ptr_t<IInspectable,wil::err_returncode_policy>::query_to<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(
        _QWORD *a1,
        __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_b512937b_1be6_4e97_8489_d7ce7d2279ed, a2);
}
