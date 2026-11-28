/*
 * XREFs of ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x180028960
 * Callers:
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x1800287A4 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1805EA034 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180018B64 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1800289E4 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall AddShieldToMenuItem(HMENU a1, UINT item, HBITMAP *a3)
{
  int v6; // edx
  int Shield; // ebx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  Shield = LoadShield(a3);
  if ( Shield >= 0 )
  {
    SHEnableMenuCheckMarkOrBmp(a1, v6);
    mii.hbmpItem = *a3;
    mii.cbSize = 80;
    mii.fMask = 128;
    SetMenuItemInfoW(a1, item, 0, &mii);
  }
  return (unsigned int)Shield;
}
