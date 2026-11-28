/*
 * XREFs of ?_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ @ 0x18026AEEC
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802692E0 (-_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CBurnAudioCDExtension::_SetCompletionState(IUnknown **this)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(this[1], &IID_ICDBurnExt, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut) >= 0 )
  {
    PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"ExtensionCompletionState", 2u);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
