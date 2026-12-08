/*
 * XREFs of ?ActivateInstance@SubscriptionManagerFactory@Internal@TargetedContent@ContentManagement@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrCreateInstance@SubscriptionManagerImpl@Internal@TargetedContent@ContentManagement@@SA?AV?$ComPtr@UISubscriptionManager@Internal@TargetedContent@ContentManagement@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory::ActivateInstance(
        ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *this,
        struct IInspectable **a2,
        bool *a3)
{
  int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING_HEADER v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  try
  {
    ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl::GetOrCreateInstance(&v9, (__int64)a2, a3);
    v4 = (**(__int64 (__fastcall ***)(PVOID, GUID *, struct IInspectable **))v9.Reserved.Reserved1)(
           v9.Reserved.Reserved1,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a2);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        76LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\SubscriptionManager.h",
        (const char *)(unsigned int)v4,
        v7);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E,
                           (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\SubscriptionManager.h",
                           v5);
  }
  return result;
}
