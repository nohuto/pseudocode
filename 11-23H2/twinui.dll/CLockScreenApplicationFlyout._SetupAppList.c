/*
 * XREFs of ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 *     ??$IsSubclassOf@VCSimpleAppList@@@@YAHPEAVElement@DirectUI@@@Z
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z
 *     ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 */

__int64 __fastcall CLockScreenApplicationFlyout::_SetupAppList(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  struct CSimpleAppList *v6; // rsi
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  __int64 result; // rax
  int v10; // eax
  __int64 v11; // r8
  struct DirectUI::Element *v12; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID((__int64)L"AppList");
  Descendent = DirectUI::Element::FindDescendent((__int64)a2, v4);
  v6 = (struct CSimpleAppList *)Descendent;
  if ( !Descendent || !(unsigned int)IsSubclassOf<CSimpleAppList>(Descendent) )
  {
    return 2147500037LL;
  }
  v7 = StrToID((__int64)L"AppListEmptyDesc");
  v8 = DirectUI::Element::FindDescendent((__int64)a2, v7);
  result = ElementCast<DirectUI::Element>(v8, (__int64 *)&v12);
  if ( (int)result >= 0 )
  {
    v10 = *((_DWORD *)this + 153);
    if ( v10 == 1 )
    {
      v11 = 10450LL;
    }
    else
    {
      v11 = 10463LL;
      if ( v10 != 16 )
      {
        v11 = 10451LL;
      }
    }
    result = DUI_SetElementStringProperty(
               v12,
               DirectUI::Element::ContentProp,
               (const unsigned __int16 *)v11,
               (unsigned __int64)&_ImageBase);
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 5) == 1 )
      {
        result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 0);
        if ( (int)result >= 0 )
        {
          if ( !*((_BYTE *)this + 88) )
          {
            return CLockScreenApplicationFlyout::_InitializeSelectionAppList(this, v6, v12);
          }
          result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, a2);
          if ( (int)result >= 0 )
          {
            return CLockScreenApplicationFlyout::_InitializeSelectionAppList(this, v6, v12);
          }
        }
      }
      else if ( *((_DWORD *)this + 5) == 2 )
      {
        result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 1u);
        if ( (int)result >= 0 )
        {
          if ( !*((_BYTE *)this + 88) )
          {
            return CLockScreenApplicationFlyout::_InitializeContentionAppList(this, v6, v12);
          }
          result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, a2);
          if ( (int)result >= 0 )
          {
            return CLockScreenApplicationFlyout::_InitializeContentionAppList(this, v6, v12);
          }
        }
      }
      else
      {
        return 2147549183LL;
      }
    }
  }
  return result;
}
