/*
 * XREFs of ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z
 * Callees:
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z
 */

__int64 __fastcall AddShieldToMenuItem(HMENU a1, UINT item, HBITMAP *a3)
{
  int Shield; // ebx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  Shield = LoadShield(a3);
  if ( Shield >= 0 )
  {
    SHEnableMenuCheckMarkOrBmp(a1);
    mii.hbmpItem = *a3;
    mii.cbSize = 80;
    mii.fMask = 128;
    SetMenuItemInfoW(a1, item, 0, &mii);
  }
  return (unsigned int)Shield;
}
