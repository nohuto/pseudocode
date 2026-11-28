/*
 * XREFs of ?GetExplorerCommandSqmIsRibbonVisible@@YA?AW4RIBBON_VISIBILITY@@PEAUIUnknown@@@Z @ 0x18007BDD0
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007BC80 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExplorerCommandSqmIsRibbonVisible(IUnknown *a1)
{
  unsigned int v2; // esi
  int v3; // edi
  int v5; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  v3 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         a1,
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_ba2d7c62_1bda_448f_996a_be6f2dfc3e49,
         &ppvOut) >= 0
    && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 88LL))(ppvOut) )
  {
    v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 104LL))(ppvOut);
    if ( v5 )
    {
      if ( v5 == 1 )
        v3 = 2;
      v2 = v3;
    }
    else
    {
      v2 = 3;
    }
  }
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppvOut);
  return v2;
}
