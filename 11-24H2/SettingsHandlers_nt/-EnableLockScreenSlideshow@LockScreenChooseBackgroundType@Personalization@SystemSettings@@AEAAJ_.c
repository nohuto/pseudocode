/*
 * XREFs of ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18017E734
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x18017E490 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008BC14 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180099890 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // r9d
  int BOOLWithREGSAM; // eax
  int v5; // ecx
  unsigned __int32 v6; // eax
  int v8; // [rsp+30h] [rbp-78h] BYREF
  unsigned int pvData[3]; // [rsp+34h] [rbp-74h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = a2;
  if ( a2 )
  {
    RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"SCRNSAVE.EXE");
    v8 = 0;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                       (const WCHAR *)L"SlideshowAutoLock",
                       v3,
                       &v8);
    v5 = BOOLWithREGSAM;
    if ( BOOLWithREGSAM < 0 )
    {
      if ( (BOOLWithREGSAM & 0x1FFF0000) == 0x70000 )
        v5 = (unsigned __int16)BOOLWithREGSAM;
      if ( v5 != 2 )
        goto LABEL_9;
    }
    else if ( !v8 )
    {
LABEL_9:
      memset_0(&spc, 0, sizeof(spc));
      if ( GetPwrCapabilities(&spc) && !spc.AoAc )
        SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"DelayLockInterval", 0);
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
  pvData[0] = v2;
  v6 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"SlideshowEnabled",
         4u,
         pvData,
         4u);
  if ( v6 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             335LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
             (const char *)v6);
  else
    return 0LL;
}
