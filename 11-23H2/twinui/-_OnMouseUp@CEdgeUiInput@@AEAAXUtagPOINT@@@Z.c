/*
 * XREFs of ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18021C1FC
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18004FE90 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?TouchEdgeGripperPressed@CEdgeUiInput@@UEAAJIUtagPOINT@@@Z @ 0x18021B5A0 (-TouchEdgeGripperPressed@CEdgeUiInput@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021AAF4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18021B638 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_OnMouseUp(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 152) )
  {
    v3 = (__int64 *)((char *)this + 112);
    if ( *((_QWORD *)this + 14) )
    {
      *((_BYTE *)this + 152) = 0;
      Point = a2;
      ClientToScreen(*((HWND *)this + 18), &Point);
      (*(void (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v3 + 88LL))(*v3, Point);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &EdgeUi_Invoke_Continuous_Commit,
          v4,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v7);
      v5 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                  &v5) >= 0 )
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v5 + 96LL))(
          v5,
          ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
    CEdgeUiInput::_CancelMouseDrag(this);
  }
}
