/*
 * XREFs of _lambda_83dc6366a20d9229952004eea2bdcbca_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83dc6366a20d9229952004eea2bdcbca___::Run
 * Callees:
 *     ?OnContentUpdated@SubscriptionManagerImpl@Internal@TargetedContent@ContentManagement@@AEAAXXZ
 */

__int64 __fastcall lambda_83dc6366a20d9229952004eea2bdcbca_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  try
  {
    ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl::OnContentUpdated(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x32,
                           (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\subscriptionmanager.cpp",
                           v2);
  }
  return result;
}
