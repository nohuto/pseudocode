/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 *     ?Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall std::to_wstring(_QWORD *a1, signed int a2)
{
  _WORD *v3; // rax
  _WORD v5[3]; // [rsp+5Ah] [rbp-1Eh] BYREF

  if ( a2 >= 0 )
  {
    v3 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v5, a2);
  }
  else
  {
    v3 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v5, -a2) - 1;
    *v3 = 45;
  }
  std::wstring::wstring(a1, v3, v5);
  return a1;
}
