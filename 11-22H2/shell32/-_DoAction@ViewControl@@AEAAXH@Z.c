/*
 * XREFs of ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1804B8D88
 * Callers:
 *     ?DefaultAction@ViewControl@@UEAAJXZ @ 0x1804B6D40 (-DefaultAction@ViewControl@@UEAAJXZ.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B7120 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804BA484 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ViewControlClick@ViewControl@@AEAAJXZ @ 0x1804BA840 (-_ViewControlClick@ViewControl@@AEAAJXZ.c)
 */

void __fastcall ViewControl::_DoAction(ViewControl *this, int a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !*((_DWORD *)this + 66) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &ViewControl_UserSplitButtonClick_Start,
          a3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v8);
      *((_DWORD *)this + 66) = 1;
      v6 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(this, v6);
      ViewControl::_ShowViewSlider(this, Descendent);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &ViewControl_ViewModeChangeNotify_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
    ViewControl::_ViewControlClick(this);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &ViewControl_ViewModeChangeNotify_Stop,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
