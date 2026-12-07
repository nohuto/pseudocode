/*
 * XREFs of ??1?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??1ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAA@XZ
 *     ??_G?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     _SystemSettings::Personalization::ColorSetting_EnableTransparency::ColorSetting_EnableTransparency_::_1_::dtor$0
 * Callees:
 *     ??1CBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@UEAA@XZ
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>::~CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>(
        SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 232);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency::~CBoolSetting_UseSingleton_Transparency(this);
}
