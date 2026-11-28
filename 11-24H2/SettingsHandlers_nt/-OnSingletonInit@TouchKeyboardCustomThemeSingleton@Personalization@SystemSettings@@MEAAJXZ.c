/*
 * XREFs of ?OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801ED590
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18005AFE8 (--1-$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U-$default_de.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ??R?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEBAXPEAVTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@Z @ 0x1801EC714 (--R-$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEB.c)
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801EEF30 (-Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::OnSingletonInit(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  _BYTE *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 608) )
  {
    v2 = operator new(0xD8uLL);
    v5 = 0LL;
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
      std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator()(
        (__int64)&SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`vftable',
        v3);
    std::unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::~unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>(&v5);
    *(_BYTE *)(*((_QWORD *)this + 29) + 145LL) = 1;
    *(_QWORD *)(*((_QWORD *)this + 29) + 16LL) = L"CustomTheme";
    SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize((SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 400));
    *((_BYTE *)this + 608) = 1;
  }
  return 0LL;
}
