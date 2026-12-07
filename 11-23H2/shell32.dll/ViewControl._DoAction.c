/*
 * XREFs of ?_DoAction@ViewControl@@AEAAXH@Z
 * Callers:
 *     ?DefaultAction@ViewControl@@UEAAJXZ
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_ViewControlClick@ViewControl@@AEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall ViewControl::_DoAction(ViewControl *this, int a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !*((_DWORD *)this + 66) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ViewControl_UserSplitButtonClick_Start, a3, 1u, &v8);
      }
      *((_DWORD *)this + 66) = 1;
      v6 = StrToID((__int64)L"SplitMenuButton");
      Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v6);
      ViewControl::_ShowViewSlider(this, Descendent);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ViewControl_ViewModeChangeNotify_Start, a3, 1u, &v8);
    }
    ViewControl::_ViewControlClick((IUnknown **)this);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v4, &ViewControl_ViewModeChangeNotify_Stop, v5, 1u, &v8);
    }
  }
}
