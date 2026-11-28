/*
 * XREFs of ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18021BC40
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18004FEB0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180106AC4 (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?CancelTouchSwipe@CEdgeUiInput@@UEAAJXZ @ 0x18021B3B0 (-CancelTouchSwipe@CEdgeUiInput@@UEAAJXZ.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x18021C8A0 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18021CB54 (-_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CancelDrag@CEdgeUiInput@@AEAAJXZ @ 0x18021BB50 (-_CancelDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

__int64 __fastcall CEdgeUiInput::_CancelTouchDrag(CEdgeUiInput *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &EdgeUi_Invoke_Continuous_Cancel,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    v4 = *((_QWORD *)this + 13);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
    }
  }
  return CEdgeUiInput::_CancelDrag(this);
}
