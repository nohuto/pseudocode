/*
 * XREFs of ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x18053389C
 * Callers:
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800CD9F0 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180178590 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?TranslateAcceleratorSB@CDesktopBrowser@@UEAAJPEAUtagMSG@@G@Z @ 0x180532D20 (-TranslateAcceleratorSB@CDesktopBrowser@@UEAAJPEAUtagMSG@@G@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_PeekForAMessage(HWND *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  HWND v5; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v2 = 1;
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    return 0LL;
  if ( Msg.message != 18 )
  {
    if ( Msg.message - 513 <= 2 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v3, &Shell32_CDesktopBrowser_LButtonAction_Info, Msg.message);
    if ( this[18] )
    {
      if ( (unsigned int)IsVK_TABCycler(&Msg) )
      {
        SendMessageW(this[29], 0x55Cu, 1uLL, 1LL);
        return 2LL;
      }
      v5 = this[20];
      if ( v5 && !(*(unsigned int (__fastcall **)(HWND, tagMSG *))(*(_QWORD *)v5 + 40LL))(v5, &Msg)
        || !(unsigned int)CDesktopBrowser::TranslateAcceleratorSB((CDesktopBrowser *)this, &Msg) )
      {
        return 2LL;
      }
    }
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    return 2LL;
  }
  if ( Msg.lParam == 1 )
    return 3;
  return v2;
}
