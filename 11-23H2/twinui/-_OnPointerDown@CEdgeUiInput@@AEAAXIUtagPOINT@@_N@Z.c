/*
 * XREFs of ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x18021C330
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18004FE90 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1800A578C (--B-$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801067D2 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801460A8 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18017C270 (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIEdgeUiTouchInvocation@@XZ @ 0x180216EE4 (--B-$ComPtrRef@V-$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPE.c)
 *     ??$?9UIEdgeUiTouchInvocation@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIEdgeUiTouchInvocation@@@01@$$T@Z @ 0x18021AAE4 (--$-9UIEdgeUiTouchInvocation@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIEdgeUiTouchInvocation@@@01@$$T@.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021AAF4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$As@UIEdgeUiSecondaryTouchInvocation@@@?$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiSecondaryTouchInvocation@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021AB50 (--$As@UIEdgeUiSecondaryTouchInvocation@@@-$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEBAJ.c)
 *     ??4?$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEAAAEAV012@$$T@Z @ 0x18021ABD0 (--4-$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEAAAEAV012@$$T@Z.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18021B6D0 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18021B794 (-_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CEdgeUiInput::_OnPointerDown(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3, char a4)
{
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, __int64 *, __int64, struct tagPOINT, char *, __int64 *, __int64 *); // r14
  __int64 *v9; // rsi
  _QWORD *v10; // r13
  __int64 *v11; // rax
  struct tagPOINT v12; // r9
  char v13; // di
  __int64 v14; // r8
  int v15; // eax
  __int64 *v16; // r15
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v20; // [rsp+58h] [rbp-8h] BYREF
  char v21; // [rsp+A0h] [rbp+40h] BYREF
  char v22; // [rsp+B8h] [rbp+58h]

  v22 = a4;
  if ( !*((_WORD *)this + 76) )
  {
    *((_BYTE *)this + 153) = 1;
    *((struct tagPOINT *)this + 24) = a3;
    v19 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                &v19) >= 0 )
    {
      Point = (tagPOINT)*((_QWORD *)this + 24);
      ClientToScreen(*((HWND *)this + 18), &Point);
      v17 = 0LL;
      if ( !CEdgeUiInput::_IsEdgeSwipeAllowedByTouchKeyboard(this, Point) )
        goto LABEL_18;
      v7 = v19;
      v8 = *(int (__fastcall **)(__int64, __int64 *, __int64, struct tagPOINT, char *, __int64 *, __int64 *))(*(_QWORD *)v19 + 32LL);
      v20 = &v17;
      v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>>::operator IEdgeUiTouchInvocation * *(&v20);
      v10 = (_QWORD *)((char *)this + 96);
      v20 = (__int64 *)((char *)this + 96);
      v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>>::operator IEdgeUiTouchInvocation * *(&v20);
      v20 = (__int64 *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
      v12 = a3;
      v13 = v22;
      LOBYTE(v14) = v22;
      if ( ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v8)(
             v7,
             v20,
             v14,
             v12,
             &v21,
             v11,
             v9) < 0
        || v21 )
      {
LABEL_18:
        *((_BYTE *)this + 160) = 0;
        CEdgeUiInput::_CancelTouchDrag(this);
      }
      else
      {
        if ( v13 )
        {
          *((_BYTE *)this + 160) = 0;
          *((_BYTE *)this + 158) = 0;
          CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
        }
        v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v10 + 24LL))(*v10, a2, Point);
        if ( v15 )
        {
          if ( v15 != 2
            || (unsigned int)Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>::operator int Microsoft::WRL::Details::BoolStruct::*(&v17) == -1
            || (Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=((__int64 *)this + 12, &v17),
                (*(unsigned int (__fastcall **)(_QWORD, _QWORD, tagPOINT))(*(_QWORD *)*v10 + 24LL))(*v10, a2, Point)) )
          {
            CEdgeUiInput::_CancelTouchDrag(this);
            (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 48LL))(v19, v20);
          }
        }
        else if ( Microsoft::WRL::operator!=<IEdgeUiTouchInvocation>(&v17) )
        {
          v16 = (__int64 *)((char *)this + 104);
          Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(v16, &v17);
          v20 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>::As<IEdgeUiSecondaryTouchInvocation>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v16,
                      (__int64 *)&v20) < 0
            || (*(int (__fastcall **)(__int64 *, _QWORD, tagPOINT))(*v20 + 24))(v20, a2, Point) < 0 )
          {
            Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>::operator=(v16);
          }
          Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v20);
        }
      }
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
}
