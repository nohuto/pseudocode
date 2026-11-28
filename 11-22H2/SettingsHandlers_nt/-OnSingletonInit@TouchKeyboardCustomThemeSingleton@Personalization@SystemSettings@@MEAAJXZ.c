/*
 * XREFs of ?OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180193640
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1801925DC (--1-$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U-$default_de.c)
 *     ??R?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEBAXPEAVTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@Z @ 0x180192718 (--R-$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEB.c)
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801958AC (-Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::OnSingletonInit(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  _QWORD *v2; // rax
  char *v3; // rbx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rdx
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 641) )
  {
    v2 = operator new(0x100uLL);
    v3 = (char *)this + 168;
    v6 = v2;
    *v2 = &SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`vftable';
    v2[19] = 0LL;
    *((_WORD *)v2 + 80) = 0;
    *((_BYTE *)v2 + 162) = 0;
    v2[21] = 0LL;
    v2[23] = 0LL;
    v2[24] = 7LL;
    *((_WORD *)v2 + 84) = 0;
    *((_BYTE *)v2 + 200) = 0;
    *((_DWORD *)v2 + 62) = 0;
    *((_WORD *)v2 + 126) = 0;
    *((_BYTE *)v2 + 254) = 0;
    if ( (_QWORD **)((char *)this + 168) != &v6 )
    {
      v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))v3;
      v6 = 0LL;
      *(_QWORD *)v3 = v2;
      if ( v4 )
        std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator()(
          (__int64)&v6,
          v4);
    }
    std::unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::~unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>(&v6);
    *(_BYTE *)(*(_QWORD *)v3 + 145LL) = 1;
    *(_QWORD *)(*(_QWORD *)v3 + 16LL) = L"CustomTheme";
    SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize((SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 336));
    *((_BYTE *)this + 641) = 1;
  }
  return 0LL;
}
