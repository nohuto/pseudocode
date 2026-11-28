/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18030245C
 * Callers:
 *     ??1CFileOpenPickerActivatedEventArgs@@UEAA@XZ @ 0x180302974 (--1CFileOpenPickerActivatedEventArgs@@UEAA@XZ.c)
 *     ??1CFileSavePickerActivatedEventArgs@@UEAA@XZ @ 0x180302AB8 (--1CFileSavePickerActivatedEventArgs@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@345@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@5@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180302F50 (--_E-$RuntimeClass@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@Appli.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>(
        CActivatedEventArgsBase *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 27);
  if ( v2 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release((volatile signed __int32 *)(2 * v2));
  CActivatedEventArgsBase::~CActivatedEventArgsBase(this);
}
