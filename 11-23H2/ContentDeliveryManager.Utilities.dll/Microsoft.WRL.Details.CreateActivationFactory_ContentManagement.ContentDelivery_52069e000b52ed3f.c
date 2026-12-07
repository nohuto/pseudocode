/*
 * XREFs of ??$CreateActivationFactory@VContentDeliveryManagerConfigurationStatics@ContentManagement@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VContentDeliveryManagerConfigurationStatics@ContentManagement@@V12@$$V@Details@WRL@Microsoft@@YAJPEAPEAVContentDeliveryManagerConfigurationStatics@ContentManagement@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@VFtmBase@WRL@Microsoft@@UIContentDeliveryManagerConfiguration@ContentManagement@@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<ContentManagement::ContentDeliveryManagerConfigurationStatics>(
        _BYTE *a1,
        __int64 a2,
        struct _GUID *a3,
        __int64 a4)
{
  int v8; // ebx
  ContentManagement::ContentDeliveryManagerConfigurationStatics *v10; // rbx
  volatile int *v11; // rdx
  int CanCastTo; // esi
  ContentManagement::ContentDeliveryManagerConfigurationStatics *v13; // [rsp+20h] [rbp-18h] BYREF

  v13 = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::ContentDeliveryManagerConfigurationStatics,ContentManagement::ContentDeliveryManagerConfigurationStatics,>(&v13);
  if ( v8 >= 0 )
  {
    v10 = v13;
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,ContentManagement::IContentDeliveryManagerConfiguration>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  (__int64)v13,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (ContentManagement::ContentDeliveryManagerConfigurationStatics *)((char *)v10 + 68),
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
        (*(void (__fastcall **)(ContentManagement::ContentDeliveryManagerConfigurationStatics *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return (unsigned int)CanCastTo;
    }
  }
  else
  {
    if ( v13 )
    {
      (*(void (__fastcall **)(ContentManagement::ContentDeliveryManagerConfigurationStatics *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return (unsigned int)v8;
  }
}
