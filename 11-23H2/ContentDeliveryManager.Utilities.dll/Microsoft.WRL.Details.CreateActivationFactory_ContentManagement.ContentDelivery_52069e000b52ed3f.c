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
        struct _GUID *a3)
{
  int v6; // ebx
  ContentManagement::ContentDeliveryManagerConfigurationStatics *v8; // rbx
  volatile int *v9; // rdx
  int CanCastTo; // esi
  ContentManagement::ContentDeliveryManagerConfigurationStatics *v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::ContentDeliveryManagerConfigurationStatics,ContentManagement::ContentDeliveryManagerConfigurationStatics,>(&v11);
  if ( v6 >= 0 )
  {
    v8 = v11;
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,ContentManagement::IContentDeliveryManagerConfiguration>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  (__int64)v11,
                  a3);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (ContentManagement::ContentDeliveryManagerConfigurationStatics *)((char *)v8 + 68),
          v9);
      }
      *((_DWORD *)v8 + 22) = *(_DWORD *)a1;
      *((_QWORD *)v8 + 10) = a2;
      return 0LL;
    }
    else
    {
      if ( v8 )
      {
        (*(void (__fastcall **)(ContentManagement::ContentDeliveryManagerConfigurationStatics *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      return (unsigned int)CanCastTo;
    }
  }
  else
  {
    if ( v11 )
    {
      (*(void (__fastcall **)(ContentManagement::ContentDeliveryManagerConfigurationStatics *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (unsigned int)v6;
  }
}
