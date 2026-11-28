/*
 * XREFs of ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802AD2E4
 * Callers:
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802ACD28 (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4AlarmA.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802AFBE4 (-_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4BackgroundAccessSta.c)
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18015D864 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x18040E2A8 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x18040EDD4 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall GetCallerWindow(HWND *this, int *a2)
{
  HWND *v3; // rdx
  int IsCallingProcessForeground; // ebx
  HWND__ v6; // [rsp+30h] [rbp+8h] BYREF

  *this = 0LL;
  IsCallingProcessForeground = CallerIdentity::ApiPolicyChecker::IsCallingProcessForeground(&v6, a2);
  if ( IsCallingProcessForeground >= 0 )
  {
    if ( v6.unused )
    {
      return (unsigned int)CallerIdentity::GetCoreWindowHandleForCallingThread((CallerIdentity *)this, v3);
    }
    else
    {
      IsCallingProcessForeground = -2147024891;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2919u);
    }
  }
  return (unsigned int)IsCallingProcessForeground;
}
