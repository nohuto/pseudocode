/*
 * XREFs of ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C9AC8
 * Callers:
 *     ?GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C8E30 (-GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationMode.c)
 *     ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C8E90 (-GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStat.c)
 * Callees:
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802C71C4 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x1802C7410 (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802C98E4 (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::_GetAccessStatus(
        CLockScreenStatics *this,
        const unsigned __int16 *a2,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a3)
{
  int v5; // r9d
  CLockScreenStatics *v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  v7 = this;
  *(_DWORD *)a3 = 0;
  v5 = CLockScreenStatics::_CheckLockScreenCapable(this, a2);
  if ( v5 >= 0 )
  {
    v5 = AppOnLockScreen(a2, 2u, &v7, &v8, &v9);
    if ( v5 >= 0 )
    {
      if ( (_DWORD)v7 )
      {
LABEL_6:
        *(_DWORD *)a3 = 2 - (v8 != 0);
        return (unsigned int)v5;
      }
      v5 = AppOnLockScreen(a2, 1u, &v7, &v8, &v9);
      if ( v5 >= 0 )
      {
        if ( (_DWORD)v7 )
          goto LABEL_6;
        v5 = LockScreenConsentAlreadyShown((PCWSTR)a2, 0, (unsigned int *)&v7);
        if ( v5 >= 0 && (_DWORD)v7 )
          *(_DWORD *)a3 = 3;
      }
    }
  }
  return (unsigned int)v5;
}
