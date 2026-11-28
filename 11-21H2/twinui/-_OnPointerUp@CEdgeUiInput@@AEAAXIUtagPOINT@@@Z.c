/*
 * XREFs of ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180201780
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800255C0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800894D4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180090D3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard@@@detai.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180200648 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1802008BC (-_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_OnPointerUp(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  __int64 *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  tagPOINT Point; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-38h] BYREF

  if ( *((_BYTE *)this + 145) )
  {
    v5 = (__int64 *)((char *)this + 88);
    if ( *((_QWORD *)this + 11) )
    {
      *((_BYTE *)this + 145) = 0;
      Point = a3;
      ClientToScreen(*((HWND *)this + 17), &Point);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard>::GetImpl'::`2'::impl,
        1u,
        v6,
        v7);
      if ( CEdgeUiInput::_IsEdgeSwipeAllowedByTouchKeyboard(this, Point) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 48LL))(*v5, a2, Point);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &EdgeUi_Invoke_Continuous_Commit,
            v8,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v12);
        v9 = *((_QWORD *)this + 12);
        if ( v9 )
          (*(void (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v9 + 48LL))(v9, a2, Point);
      }
      v11 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                  &v11) >= 0 )
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v11 + 48LL))(
          v11,
          ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v5);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    CEdgeUiInput::_CancelTouchDrag(this);
  }
}
