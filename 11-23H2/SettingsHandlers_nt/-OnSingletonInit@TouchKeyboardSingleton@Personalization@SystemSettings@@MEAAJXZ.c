/*
 * XREFs of ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180191740
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z @ 0x18018DB00 (-GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z.c)
 *     ?UpdateSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18019192C (-UpdateSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801958AC (-Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::OnSingletonInit(
        SystemSettings::Personalization::TouchKeyboardSingleton *this)
{
  char v1; // bl
  bool *v3; // r9
  unsigned __int16 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 233) )
  {
    SystemSettings::Personalization::TouchKeyboardSingleton::UpdateSelectedThemeIndex(this);
    if ( (int)SystemSettings::Personalization::GetRegistryKeyBoolValue(
                L"Software\\Microsoft\\TabletTip\\1.7",
                (const WCHAR *)L"IsKeyBackgroundEnabled",
                &v5,
                v3) < 0
      || (_BYTE)v5 )
    {
      v1 = 1;
    }
    *((_BYTE *)this + 176) = v1;
    SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize((SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 184));
    *((_BYTE *)this + 233) = 1;
  }
  return 0LL;
}
