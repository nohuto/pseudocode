/*
 * XREFs of ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1800E55D6
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800255C0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x1800402EC (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800894D4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180090D3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard@@@detai.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1801888C4 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801ECDF8 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180200648 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1802008BC (-_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CEdgeUiInput::_OnPointerUpdate(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  _QWORD *v5; // r14
  __int64 v6; // r8
  __int64 v7; // r9
  TabletModeHelpers *v8; // rcx
  bool IsTabletMode; // al
  LONG v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, unsigned __int64, __int64 *, int *); // rdi
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+38h] [rbp-38h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  tagPOINT v19; // [rsp+50h] [rbp-20h] BYREF

  v19 = a3;
  if ( *((_BYTE *)this + 145) )
  {
    v5 = (_QWORD *)((char *)this + 88);
    if ( *((_QWORD *)this + 11) )
    {
      Point = a3;
      ClientToScreen(*((HWND *)this + 17), &Point);
      if ( !*((_BYTE *)this + 146) && CEdgeUiInput::_IsTopEdge(this) )
      {
        IsTabletMode = TabletModeHelpers::IsTabletMode(v8);
        v10 = v19.y - *((_DWORD *)this + 47);
        if ( (IsTabletMode || !*((_BYTE *)this + 151)) && v10 > 0 && v10 > *((_DWORD *)this + 40) )
        {
          *((_BYTE *)this + 146) = 1;
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 56LL))(*v5);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &EdgeUi_Invoke_Continuous_Cancel,
              v11,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&v19);
          if ( *((_QWORD *)this + 12) )
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 12);
          v15 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                      &v15) >= 0 )
          {
            v18 = 0LL;
            v16 = 0;
            v12 = v15;
            v13 = *(int (__fastcall **)(__int64, unsigned __int64, __int64 *, int *))(*(_QWORD *)v15 + 40LL);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
            if ( v13(v12, ((unsigned __int64)this + 24) & -(__int64)(this != 0LL), &v18, &v16) >= 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(v5, &v18);
              v19 = (tagPOINT)*((_QWORD *)this + 23);
              ClientToScreen(*((HWND *)this + 17), &v19);
              if ( (*(unsigned int (__fastcall **)(_QWORD, tagPOINT, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 32LL))(
                     *v5,
                     v19,
                     a2,
                     Point)
                || v16 )
              {
                CEdgeUiInput::_CancelTouchDrag(this);
                (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 48LL))(v15, (char *)this + 24);
              }
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
      if ( *v5 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard>::GetImpl'::`2'::impl,
          1u,
          v6,
          v7);
        if ( CEdgeUiInput::_IsEdgeSwipeAllowedByTouchKeyboard(this, Point)
          && ((*(unsigned int (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 40LL))(*v5, a2, Point)
           || (v14 = *((_QWORD *)this + 12)) != 0
           && (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v14 + 40LL))(v14, a2, Point)) )
        {
          CEdgeUiInput::_CancelTouchDrag(this);
          v15 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                      &v15) >= 0 )
            (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v15 + 48LL))(
              v15,
              ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
    }
  }
}
