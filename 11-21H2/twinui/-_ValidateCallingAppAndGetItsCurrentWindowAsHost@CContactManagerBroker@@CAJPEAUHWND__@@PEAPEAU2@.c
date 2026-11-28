/*
 * XREFs of ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801C5354
 * Callers:
 *     ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x1801C3660 (-IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z.c)
 *     ?ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801C3F60 (-ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@.c)
 * Callees:
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x18040E6A4 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x18040EDD4 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(
        HWND a1,
        HWND *a2,
        __int64 a3,
        HWND *a4)
{
  unsigned int v4; // ebx
  char v5; // di
  HWND hwnd; // [rsp+30h] [rbp+8h] BYREF

  hwnd = a1;
  v4 = 0;
  v5 = (char)a2;
  *a2 = 0LL;
  if ( !a1 )
  {
    if ( (int)CallerIdentity::GetCoreWindowHandleForCallingThread((CallerIdentity *)&hwnd, a2) < 0 )
      return 2147549454LL;
    a1 = hwnd;
  }
  LOBYTE(a2) = 1;
  if ( (int)CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(a1, (HWND)a2, v5, a4) < 0 )
    return (unsigned int)-2147024891;
  return v4;
}
