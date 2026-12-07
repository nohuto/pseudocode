/*
 * XREFs of ?OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEBAXPEAVTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@Z
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::OnSingletonInit(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  _BYTE *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 (__fastcall ***v8)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 608) )
  {
    v2 = operator new(216LL);
    v8 = 0LL;
    v2[146] = 0;
    *(_QWORD *)v2 = &SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`vftable';
    *((_QWORD *)v2 + 19) = 0LL;
    *((_WORD *)v2 + 80) = 0;
    v2[162] = 0;
    *((_DWORD *)v2 + 52) = 0;
    *((_WORD *)v2 + 106) = 0;
    v2[214] = 0;
    v3 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 29);
    *((_QWORD *)this + 29) = v2;
    if ( v3 )
    {
      std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator()(
        (__int64)&SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`vftable',
        v3);
    }
    std::unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::~unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>(&v8);
    *(_BYTE *)(*((_QWORD *)this + 29) + 145LL) = 1;
    *(_QWORD *)(*((_QWORD *)this + 29) + 16LL) = L"CustomTheme";
    SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize(
      (SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 400),
      v4,
      v5,
      v6);
    *((_BYTE *)this + 608) = 1;
  }
  return 0LL;
}
