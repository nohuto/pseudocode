/*
 * XREFs of ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@1@@Z
 * Callers:
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::operator()
 *     _lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::operator()
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(
        __int64 a1,
        _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, (__int64)&v5);
  if ( v3 >= 0 )
  {
    if ( IsEqualGUID(&GUID_1547dcdf_43fb_4ea7_b3c0_d10f3b1f34ff, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a2 = v5;
    }
    else
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(
             v5,
             &GUID_1547dcdf_43fb_4ea7_b3c0_d10f3b1f34ff,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
