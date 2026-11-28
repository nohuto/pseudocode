/*
 * XREFs of ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x1802013B0
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800255C0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800894D4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1802005B0 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_OnMouseUp(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 144) )
  {
    v3 = (__int64 *)((char *)this + 104);
    if ( *((_QWORD *)this + 13) )
    {
      *((_BYTE *)this + 144) = 0;
      Point = a2;
      ClientToScreen(*((HWND *)this + 17), &Point);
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
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
    CEdgeUiInput::_CancelMouseDrag(this);
  }
}
