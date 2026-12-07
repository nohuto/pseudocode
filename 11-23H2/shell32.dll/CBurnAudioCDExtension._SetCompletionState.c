/*
 * XREFs of ?_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
