/*
 * XREFs of ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1802BE894
 * Callers:
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x18020093C (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180209200 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x18020A734 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     Printer_LoadIconsW @ 0x18020E710 (Printer_LoadIconsW.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804625AC (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1804A7C6C (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1804D2B54 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1804DB280 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x1804DB480 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     SHGetStockIconInfo @ 0x1800FA2C0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

HRESULT __fastcall GetStockIcon(SHSTOCKICONID siid, UINT uFlags, HICON *a3)
{
  HRESULT result; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-248h] BYREF

  *a3 = 0LL;
  memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
  psii.cbSize = 544;
  result = SHGetStockIconInfo(siid, uFlags, &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
