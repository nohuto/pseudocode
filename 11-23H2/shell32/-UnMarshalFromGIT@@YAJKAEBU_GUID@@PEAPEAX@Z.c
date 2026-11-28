/*
 * XREFs of ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800AEF34
 * Callers:
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x180010898 (-_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z.c)
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x180069D34 (-GIT_CancelProgressUI@@YAJK@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800AED9C (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800AEE74 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ @ 0x1804113B8 (-_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2358 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x1805D8A64 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall UnMarshalFromGIT(unsigned int a1, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    v6 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const struct _GUID *, void **))(*(_QWORD *)ppv + 40LL))(
             ppv,
             a1,
             a2,
             a3);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
