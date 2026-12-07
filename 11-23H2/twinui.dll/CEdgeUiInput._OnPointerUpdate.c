/*
 * XREFs of ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z
 * Callees:
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ
 *     ?_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEdgeUiInput::_OnPointerUpdate(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  __int64 *v5; // r14
  enum _TABLETMODESTATE *v6; // rdx
  TabletModeHelpers *v7; // rcx
  char IsTabletMode; // al
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, unsigned __int64, __int64 *, int *); // rdi
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+38h] [rbp-38h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+50h] [rbp-20h] BYREF

  v18.Ptr = (ULONGLONG)a3;
  if ( *((_BYTE *)this + 153) )
  {
    v5 = (__int64 *)((char *)this + 96);
    if ( *((_QWORD *)this + 12) )
    {
      Point = a3;
      ClientToScreen(*((HWND *)this + 18), &Point);
      if ( !*((_BYTE *)this + 154) && CEdgeUiInput::_IsTopEdge(this) )
      {
        IsTabletMode = TabletModeHelpers::IsTabletMode(v7, v6);
        v9 = HIDWORD(v18.Ptr) - *((_DWORD *)this + 49);
        if ( (IsTabletMode || !*((_BYTE *)this + 159)) && v9 > 0 && v9 > *((_DWORD *)this + 42) )
        {
          *((_BYTE *)this + 154) = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 56LL))(*v5);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &EdgeUi_Invoke_Continuous_Cancel,
              v10,
              1u,
              &v18);
          }
          if ( *((_QWORD *)this + 13) )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
          }
          v14 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                      &v14) >= 0 )
          {
            v17 = 0LL;
            v15 = 0;
            v11 = v14;
            v12 = *(int (__fastcall **)(__int64, unsigned __int64, __int64 *, int *))(*(_QWORD *)v14 + 40LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            if ( v12(v11, ((unsigned __int64)this + 24) & -(__int64)(this != 0LL), &v17, &v15) >= 0 )
            {
              Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(v5, &v17);
              v18.Ptr = *((_QWORD *)this + 24);
              ClientToScreen(*((HWND *)this + 18), (LPPOINT)&v18);
              if ( (*(unsigned int (__fastcall **)(__int64, ULONGLONG, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 32LL))(
                     *v5,
                     v18.Ptr,
                     a2,
                     Point)
                || v15 )
              {
                CEdgeUiInput::_CancelTouchDrag(this);
                (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 48LL))(v14, (char *)this + 24);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        }
      }
      if ( *v5 )
      {
        if ( CEdgeUiInput::_IsEdgeSwipeAllowedByTouchKeyboard(this, Point)
          && ((*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 40LL))(*v5, a2, Point)
           || (v13 = *((_QWORD *)this + 13)) != 0
           && (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v13 + 40LL))(v13, a2, Point)) )
        {
          CEdgeUiInput::_CancelTouchDrag(this);
          v14 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                      &v14) >= 0 )
          {
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 48LL))(v14, (char *)this + 24);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        }
      }
    }
  }
}
