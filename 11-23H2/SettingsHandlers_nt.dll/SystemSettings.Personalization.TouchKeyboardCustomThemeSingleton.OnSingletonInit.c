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
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rax
  char *v3; // rbx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rdx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 (__fastcall ***v9)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 641) )
  {
    v2 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(256LL);
    v3 = (char *)this + 168;
    v9 = v2;
    *v2 = (__int64 (__fastcall **)(_QWORD, __int64))&SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`vftable';
    v2[19] = 0LL;
    *((_WORD *)v2 + 80) = 0;
    *((_BYTE *)v2 + 162) = 0;
    v2[21] = 0LL;
    v2[23] = 0LL;
    v2[24] = (__int64 (__fastcall **)(_QWORD, __int64))7;
    *((_WORD *)v2 + 84) = 0;
    *((_BYTE *)v2 + 200) = 0;
    *((_DWORD *)v2 + 62) = 0;
    *((_WORD *)v2 + 126) = 0;
    *((_BYTE *)v2 + 254) = 0;
    if ( (__int64 (__fastcall ****)(_QWORD, __int64))((char *)this + 168) != &v9 )
    {
      v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))v3;
      v9 = 0LL;
      *(_QWORD *)v3 = v2;
      if ( v4 )
      {
        std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator()(
          (__int64)&v9,
          v4);
      }
    }
    std::unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::~unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>(&v9);
    *(_BYTE *)(*(_QWORD *)v3 + 145LL) = 1;
    *(_QWORD *)(*(_QWORD *)v3 + 16LL) = L"CustomTheme";
    SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize(
      (SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 336),
      v5,
      v6,
      v7);
    *((_BYTE *)this + 641) = 1;
  }
  return 0LL;
}
