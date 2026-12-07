/*
 * XREFs of ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z
 * Callers:
 *     ?ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z
 *     ?s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z
 *     ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ
 *     ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z
 *     ?_SampleInput@CEdgeUiInput@@AEAAXXZ
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z
 *     ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall CEdgeUiInput::_WndProc(
        CEdgeUiInput *this,
        UINT Msg,
        WPARAM wParam,
        unsigned __int64 pszStr1,
        char a5)
{
  __int64 v9; // rdi
  UINT v11; // r8d
  char v12; // dl
  unsigned int v13; // r12d
  char v14; // bl
  __int64 v15; // rcx
  unsigned __int64 v16; // r14
  char v17; // bl
  char *v18; // rdx
  char *v19; // rdx
  char *v20; // rdx
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF

  v9 = 0LL;
  if ( (Msg < 0x216 || Msg >= 0x23D) && (Msg < 0x22 || Msg >= 0x113) )
  {
    if ( Msg > 0x200 )
    {
      switch ( Msg )
      {
        case 0x201u:
          LODWORD(ppvOut[0]) = (__int16)pszStr1;
          HIDWORD(ppvOut[0]) = SWORD1(pszStr1);
          if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
          {
            if ( a5 && *((_DWORD *)this + 34) <= 1u )
            {
              CEdgeUiInput::_OnPointerDown(this, 1u, (struct tagPOINT)ppvOut[0], 1);
              ppvOut[0] = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                          (__int64 *)ppvOut) >= 0 )
              {
                v18 = (char *)this + 24;
                if ( !this )
                {
                  v18 = 0LL;
                }
                (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut[0] + 48LL))(ppvOut[0], v18);
              }
LABEL_78:
              CEdgeUiInput::_CancelTouchDrag(this);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
            }
            else
            {
              CEdgeUiInput::_OnMouseDown(this, (struct tagPOINT)ppvOut[0], a5);
            }
          }
          else
          {
            CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut[0]);
          }
          break;
        case 0x202u:
          if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
          {
            LODWORD(ppvOut[0]) = (__int16)pszStr1;
            HIDWORD(ppvOut[0]) = SWORD1(pszStr1);
            CEdgeUiInput::_OnMouseUp(this, (struct tagPOINT)ppvOut[0]);
          }
          return v9;
        case 0x215u:
          if ( *((_BYTE *)this + 152) )
          {
            if ( *((_QWORD *)this + 14) )
            {
              ppvOut[0] = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                          (__int64 *)ppvOut) >= 0 )
              {
                v20 = (char *)this + 24;
                if ( !this )
                {
                  v20 = 0LL;
                }
                (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut[0] + 96LL))(ppvOut[0], v20);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
            }
            CEdgeUiInput::_CancelMouseDrag(this);
          }
          return v9;
        case 0x23Du:
          v11 = (unsigned __int16)pszStr1;
          v12 = 1;
          goto LABEL_37;
        case 0x241u:
        case 0x242u:
        case 0x243u:
        case 0x249u:
        case 0x24Au:
        case 0x24Bu:
        case 0x24Du:
        case 0x24Eu:
        case 0x24Fu:
          if ( !(unsigned int)CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam) )
          {
            goto LABEL_15;
          }
          return v9;
        case 0x245u:
          v13 = (unsigned __int16)wParam;
          if ( !(unsigned int)CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge((__int64)this, 0) != -1 )
          {
            goto LABEL_15;
          }
          LODWORD(ppvOut[0]) = (__int16)pszStr1;
          v16 = pszStr1 >> 16;
          HIDWORD(ppvOut[0]) = (__int16)v16;
          if ( *((_DWORD *)this + 50) != LODWORD(ppvOut[0]) || *((_DWORD *)this + 51) != (__int16)v16 )
          {
            *((void **)this + 25) = ppvOut[0];
            ScreenToClient(*((HWND *)this + 18), (LPPOINT)ppvOut);
            v17 = *((_BYTE *)this + 154);
            CEdgeUiInput::_OnPointerUpdate(this, (unsigned __int16)wParam, (struct tagPOINT)ppvOut[0]);
            if ( *((_DWORD *)this + 34) == 2 && !v17 && *((_BYTE *)this + 154) && *((_QWORD *)this + 12) )
            {
              goto LABEL_57;
            }
          }
          return v9;
        case 0x246u:
          v13 = (unsigned __int16)wParam;
          if ( !(unsigned int)CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge((__int64)this, 0) != -1 )
          {
            goto LABEL_15;
          }
          LODWORD(ppvOut[0]) = (__int16)pszStr1;
          HIDWORD(ppvOut[0]) = SWORD1(pszStr1);
          *((_DWORD *)this + 51) = 0x80000000;
          *((_DWORD *)this + 50) = 0x80000000;
          v14 = a5;
          if ( !a5 )
          {
            v15 = *((_QWORD *)this + 15);
            if ( v15 )
            {
              v14 = (*(unsigned __int8 (__fastcall **)(__int64, void *))(*(_QWORD *)v15 + 40LL))(v15, ppvOut[0]) != 0;
            }
          }
          ScreenToClient(*((HWND *)this + 18), (LPPOINT)ppvOut);
          CEdgeUiInput::_OnPointerDown(this, (unsigned __int16)wParam, (struct tagPOINT)ppvOut[0], v14);
          if ( *((_BYTE *)this + 153) && *((_QWORD *)this + 12) && *((_DWORD *)this + 34) <= 1u )
          {
LABEL_57:
            DwmShowContact(v13, 0LL);
          }
          return v9;
        case 0x247u:
          if ( !(unsigned int)CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge((__int64)this, 0) != -1 )
          {
            goto LABEL_15;
          }
          LODWORD(ppvOut[0]) = (__int16)pszStr1;
          HIDWORD(ppvOut[0]) = SWORD1(pszStr1);
          ScreenToClient(*((HWND *)this + 18), (LPPOINT)ppvOut);
          CEdgeUiInput::_OnPointerUp(this, (unsigned __int16)wParam, (struct tagPOINT)ppvOut[0]);
          return v9;
        case 0x24Cu:
          if ( !*((_BYTE *)this + 153) )
          {
            return v9;
          }
          ppvOut[0] = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                      (__int64 *)ppvOut) >= 0 )
          {
            v19 = (char *)this + 24;
            if ( !this )
            {
              v19 = 0LL;
            }
            (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut[0] + 48LL))(ppvOut[0], v19);
          }
          goto LABEL_78;
        case 0x2A1u:
          LODWORD(ppvOut[0]) = (__int16)pszStr1;
          HIDWORD(ppvOut[0]) = SWORD1(pszStr1);
          CEdgeUiInput::_OnMouseHover((HWND *)this, (struct tagPOINT)ppvOut[0]);
          goto LABEL_15;
        case 0x2A3u:
          CEdgeUiInput::_OnMouseLeave(this);
          goto LABEL_15;
        case 0x2CCu:
          return 65537LL;
        default:
          goto LABEL_14;
      }
      return v9;
    }
    if ( Msg == 512 )
    {
      if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this)
        && (*((_BYTE *)this + 152) || (wParam & 0x13) == 0) )
      {
        LODWORD(ppvOut[0]) = (__int16)pszStr1;
        HIDWORD(ppvOut[0]) = SWORD1(pszStr1);
        CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut[0]);
      }
      return v9;
    }
    if ( Msg > 0x14 )
    {
      switch ( Msg )
      {
        case 0x1Au:
          if ( !*((_DWORD *)this + 34)
            && pszStr1
            && (CompareStringOrdinal((LPCWCH)pszStr1, -1, L"SettingsCacheChangeMessage", -1, 1) == 2
             || !StrCmpICW((LPCWSTR)pszStr1, L"ConvertibleSlateMode")) )
          {
            ppvOut[0] = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvOut);
            if ( IUnknown_QueryService(
                   *((IUnknown **)this + 2),
                   (const GUID *const)&SID_EdgeUi,
                   &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                   ppvOut) >= 0 )
            {
              (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 40LL))(ppvOut[0], 0LL);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvOut);
          }
          goto LABEL_15;
        case 0x21u:
          return 3LL;
        case 0x113u:
          if ( wParam == *((_QWORD *)this + 22) )
          {
            CEdgeUiInput::_SampleInput(this);
          }
          else if ( wParam == *((_QWORD *)this + 23) )
          {
            v11 = 0;
            v12 = 0;
LABEL_37:
            CEdgeUiInput::_SetTemporaryDisableTimer((HWND *)this, v12, v11);
          }
          goto LABEL_15;
      }
    }
    else
    {
      switch ( Msg )
      {
        case 0x14u:
          return 1LL;
        case 1u:
          SetPropW(*((HWND *)this + 18), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
          RegisterDragDrop(*((HWND *)this + 18), (LPDROPTARGET)this + 5);
LABEL_15:
          if ( !a5 )
          {
            return DefWindowProcW(*((HWND *)this + 18), Msg, wParam, pszStr1);
          }
          return v9;
        case 2u:
          if ( *((_QWORD *)this + 22) )
          {
            CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
          }
          RevokeDragDrop(*((HWND *)this + 18));
          goto LABEL_15;
        case 5u:
          if ( IsIconic(*((HWND *)this + 18)) )
          {
            ShowWindow(*((HWND *)this + 18), 4);
          }
          goto LABEL_15;
      }
    }
  }
LABEL_14:
  if ( Msg != CEdgeUiInput::s_WM_MouseLeftChildEdgy )
  {
    goto LABEL_15;
  }
  GetPhysicalCursorPos((LPPOINT)ppvOut);
  if ( *((HWND *)this + 18) != WindowFromPhysicalPoint((POINT)ppvOut[0]) && GetCapture() != *((HWND *)this + 18) )
  {
    CEdgeUiInput::_OnMouseLeave(this);
  }
  return v9;
}
