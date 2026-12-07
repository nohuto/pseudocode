/*
 * XREFs of ??$CreateActivationFactory@VSubscriptionManagerFactory@Internal@TargetedContent@ContentManagement@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VSubscriptionManagerFactory@Internal@TargetedContent@ContentManagement@@V1234@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSubscriptionManagerFactory@Internal@TargetedContent@ContentManagement@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@VFtmBase@WRL@Microsoft@@UIInspectable@@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory>(
        _BYTE *a1,
        __int64 a2,
        struct _GUID *a3,
        __int64 a4)
{
  int v8; // ebx
  ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *v10; // rbx
  volatile int *v11; // rdx
  int CanCastTo; // esi
  ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *v13; // [rsp+20h] [rbp-18h] BYREF

  v13 = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory,ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory,>(&v13);
  if ( v8 >= 0 )
  {
    v10 = v13;
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,IInspectable>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  (__int64)v13,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *)((char *)v10 + 68),
          v11);
      }
      *((_DWORD *)v10 + 22) = *(_DWORD *)a1;
      *((_QWORD *)v10 + 10) = a2;
      return 0LL;
    }
    else
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return (unsigned int)CanCastTo;
    }
  }
  else
  {
    if ( v13 )
    {
      (*(void (__fastcall **)(ContentManagement::TargetedContent::Internal::SubscriptionManagerFactory *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return (unsigned int)v8;
  }
}
