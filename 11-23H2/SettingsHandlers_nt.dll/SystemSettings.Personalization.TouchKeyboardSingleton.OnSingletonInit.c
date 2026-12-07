/*
 * XREFs of ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ
 *     ?UpdateSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::OnSingletonInit(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  char v4; // bl
  bool *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned __int16 v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( !*((_BYTE *)this + 233) )
  {
    SystemSettings::Personalization::TouchKeyboardSingleton::UpdateSelectedThemeIndex(this, a2, a3, a4);
    if ( (int)SystemSettings::Personalization::GetRegistryKeyBoolValue(
                (SystemSettings::Personalization *)L"Software\\Microsoft\\TabletTip\\1.7",
                L"IsKeyBackgroundEnabled",
                &v11,
                v6) < 0
      || (_BYTE)v11 )
    {
      v4 = 1;
    }
    *((_BYTE *)this + 176) = v4;
    SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize(
      (SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 184),
      v7,
      v8,
      v9);
    *((_BYTE *)this + 233) = 1;
  }
  return 0LL;
}
