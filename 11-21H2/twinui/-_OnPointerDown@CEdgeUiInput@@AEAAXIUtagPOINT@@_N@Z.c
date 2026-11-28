/*
 * XREFs of ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x1802014E4
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800255C0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800894D4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180090D3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard@@@detai.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801ECDF8 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$As@UIEdgeUiSecondaryTouchInvocation@@@?$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiSecondaryTouchInvocation@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801FF974 (--$As@UIEdgeUiSecondaryTouchInvocation@@@-$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEBAJ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180200648 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1802008BC (-_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180201A74 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CEdgeUiInput::_OnPointerDown(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3, char a4)
{
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, char *, __int64, struct tagPOINT, char *, char *, __int64 *); // rsi
  _QWORD *v10; // r13
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 *v15; // r14
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h] BYREF
  __int64 v19; // [rsp+58h] [rbp-8h] BYREF
  char v20; // [rsp+90h] [rbp+30h] BYREF

  if ( !*((_WORD *)this + 72) )
  {
    *((_BYTE *)this + 145) = 1;
    *((struct tagPOINT *)this + 23) = a3;
    v18 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                &v18) >= 0 )
    {
      v16 = 0LL;
      v8 = v18;
      v9 = *(int (__fastcall **)(__int64, char *, __int64, struct tagPOINT, char *, char *, __int64 *))(*(_QWORD *)v18 + 32LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v16);
      v10 = (_QWORD *)((char *)this + 88);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 11);
      LOBYTE(v11) = a4;
      if ( ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v9)(
             v8,
             (char *)this + 24,
             v11,
             a3,
             &v20,
             (char *)this + 88,
             &v16) < 0
        || v20 )
      {
        *((_BYTE *)this + 152) = 0;
        CEdgeUiInput::_CancelTouchDrag(this);
      }
      else
      {
        if ( a4 )
        {
          *((_BYTE *)this + 152) = 0;
          *((_BYTE *)this + 150) = 0;
          CEdgeUiInput::_SetInputObservation(this, 0);
        }
        Point = (tagPOINT)*((_QWORD *)this + 23);
        ClientToScreen(*((HWND *)this + 17), &Point);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard>::GetImpl'::`2'::impl,
          1u,
          v12,
          v13);
        if ( CEdgeUiInput::_IsEdgeSwipeAllowedByTouchKeyboard(this, Point) )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v10 + 24LL))(*v10, a2, Point);
          if ( v14 )
          {
            if ( v14 != 2
              || !v16
              || (Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 11, &v16),
                  (*(unsigned int (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v10 + 24LL))(*v10, a2, Point)) )
            {
              CEdgeUiInput::_CancelTouchDrag(this);
              (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 48LL))(v18, (char *)this + 24);
            }
          }
          else if ( v16 )
          {
            v15 = (__int64 *)((char *)this + 96);
            Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(v15, &v16);
            v19 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>::As<IEdgeUiSecondaryTouchInvocation>(
                        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v15,
                        &v19) < 0
              || (*(int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v19 + 24LL))(v19, a2, Point) < 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v15);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
}
