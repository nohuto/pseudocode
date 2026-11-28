/*
 * XREFs of ?GetBrowserSessionId@FileExplorerTelemetryDesktop@@SAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x1800BA7C4
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180076088 (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z @ 0x180368618 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIUnknown@@1@Z @ 0x180376200 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall FileExplorerTelemetryDesktop::GetBrowserSessionId(IUnknown *punk, GUID *value)
{
  HRESULT GUID; // ebx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punka; // [rsp+28h] [rbp-18h] BYREF

  ppvOut = 0LL;
  *value = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppvOut);
  GUID = IUnknown_QueryService(
           punk,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut);
  if ( GUID >= 0 )
    goto LABEL_7;
  if ( punk )
  {
    punka = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punka);
    if ( IUnknown_QueryService(punk, &IID_IShellBrowser, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punka) >= 0 )
    {
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppvOut);
      GUID = IUnknown_QueryService(
               punka,
               &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &ppvOut);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punka);
    if ( GUID >= 0 )
LABEL_7:
      GUID = PSPropertyBag_ReadGUID((IPropertyBag *)ppvOut, L"BrowserSessionId", value);
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)GUID;
}
