/*
 * XREFs of ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011AC18
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x18011A730 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  int BOOL; // eax
  int v4; // ecx
  unsigned __int32 v5; // eax
  int v7; // [rsp+30h] [rbp-19h] BYREF
  unsigned int pvData; // [rsp+38h] [rbp-11h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+40h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = a2;
  if ( a2 )
  {
    RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"SCRNSAVE.EXE");
    BOOL = SHRegGetBOOL(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
             (const WCHAR *)L"SlideshowAutoLock",
             &v7);
    v4 = BOOL;
    if ( BOOL < 0 )
    {
      if ( (BOOL & 0x1FFF0000) == 0x70000 )
        v4 = (unsigned __int16)BOOL;
      if ( v4 != 2 )
        goto LABEL_9;
    }
    else if ( !v7 )
    {
LABEL_9:
      memset_0(&spc, 0, sizeof(spc));
      if ( GetPwrCapabilities(&spc) && !spc.AoAc )
      {
        v7 = 0;
        _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"DelayLockInterval", 4u, (BYTE *)&v7, 4u);
      }
      goto LABEL_15;
    }
    SystemParametersInfoW(0xA9u, 1u, 0LL, 1u);
    goto LABEL_9;
  }
  SystemParametersInfoW(0xA9u, 0, 0LL, 1u);
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && !spc.AoAc )
    SHDeleteValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"DelayLockInterval");
LABEL_15:
  pvData = v2;
  v5 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"SlideshowEnabled",
         4u,
         &pvData,
         4u);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             347LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
             (const char *)v5);
  else
    return 0LL;
}
