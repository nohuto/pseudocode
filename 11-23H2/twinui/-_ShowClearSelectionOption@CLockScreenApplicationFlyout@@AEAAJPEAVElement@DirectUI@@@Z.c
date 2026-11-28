/*
 * XREFs of ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802BB404
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802BB28C (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18011AB68 (SHFormatResMessageArgAlloc.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803F4468 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180416908 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_ShowClearSelectionOption(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  int AppDisplayNameFromAppId; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int16 *v12; // [rsp+48h] [rbp+20h] BYREF

  AppDisplayNameFromAppId = 0;
  v5 = StrToID(L"LockScreenRemoveApp");
  Descendent = DirectUI::Element::FindDescendent(a2, v5);
  if ( Descendent )
  {
    pv = 0LL;
    if ( *((_DWORD *)this + 5) == 1 )
    {
      CoTaskMemFree(0LL);
      v8 = *((_DWORD *)this + 153);
      if ( v8 == 1 )
      {
        v9 = 10452LL;
      }
      else
      {
        v9 = 10461LL;
        if ( v8 != 16 )
          v9 = 10453LL;
      }
      v7 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, v9, (__int64)&pv);
    }
    else
    {
      if ( *((_DWORD *)this + 5) != 2 )
      {
        AppDisplayNameFromAppId = -2147418113;
LABEL_15:
        DirectUI::Element::SetLayoutPos(Descendent, 1);
        DirectUI::Element::SetVisible(Descendent, 1);
        CoTaskMemFree(pv);
        return (unsigned int)AppDisplayNameFromAppId;
      }
      CoTaskMemFree(0LL);
      AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(*((PCWSTR *)this + 10), &v12);
      if ( AppDisplayNameFromAppId < 0 )
      {
LABEL_13:
        if ( AppDisplayNameFromAppId >= 0 )
          DUI_SetElementTextAndAccName(Descendent, (const unsigned __int16 *)pv, 0LL);
        goto LABEL_15;
      }
      v7 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 10458LL, (__int64)&pv, v12);
    }
    AppDisplayNameFromAppId = v7;
    goto LABEL_13;
  }
  return (unsigned int)AppDisplayNameFromAppId;
}
