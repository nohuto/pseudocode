/*
 * XREFs of ??$check_win32@K@winrt@@YAXK@Z
 * Callers:
 *     ?GetAllowPointerActivation@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAA_NUread_lock_required@wil@@@Z
 *     ?GetBounds@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAA?AURect@Foundation@56@Uread_lock_required@wil@@@Z
 *     ?GetWindowBand@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAIUread_lock_required@wil@@@Z
 *     ?SetForegroundInternal@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 */

void __fastcall winrt::check_win32<unsigned long>(int a1)
{
  if ( a1 )
  {
    if ( a1 > 0 )
    {
      a1 = (unsigned __int16)a1 | 0x80070000;
    }
    winrt::throw_hresult(a1);
  }
}
