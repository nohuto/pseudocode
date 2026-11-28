/*
 * XREFs of ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18004FEB0
 * Callers:
 *     ?s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18004FE00 (-s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z @ 0x18021B630 (-ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x180106806 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ @ 0x18010697C (-_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x1801069BE (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180106AC4 (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_SampleInput@CEdgeUiInput@@AEAAXXZ @ 0x180106DCC (-_SampleInput@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180106E52 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021B064 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18021BBA8 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18021BC40 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z @ 0x18021BEE8 (-_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18021C254 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18021C388 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18021C4C4 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18021C76C (-_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x18021C8A0 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18021CB54 (-_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z @ 0x18021CDB0 (-_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall CEdgeUiInput::_WndProc(
        CEdgeUiInput *this,
        UINT Msg,
        WPARAM wParam,
        unsigned __int64 pszStr1,
        bool a5)
{
  __int64 v9; // rdi
  unsigned int v11; // r8d
  bool v12; // dl
  unsigned int v13; // r12d
  bool v14; // bl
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
              if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, ppvOut) >= 0 )
              {
                v18 = (char *)this + 24;
                if ( !this )
                  v18 = 0LL;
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
            CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut[0], 0, a5);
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
              if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, ppvOut) >= 0 )
              {
                v20 = (char *)this + 24;
                if ( !this )
                  v20 = 0LL;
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
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam) )
            goto LABEL_15;
          return v9;
        case 0x245u:
          v13 = (unsigned __int16)wParam;
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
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
              goto LABEL_57;
          }
          return v9;
        case 0x246u:
          v13 = (unsigned __int16)wParam;
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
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
              v14 = (*(unsigned __int8 (__fastcall **)(__int64, void *))(*(_QWORD *)v15 + 40LL))(v15, ppvOut[0]) != 0;
          }
          ScreenToClient(*((HWND *)this + 18), (LPPOINT)ppvOut);
          CEdgeUiInput::_OnPointerDown(this, (unsigned __int16)wParam, (struct tagPOINT)ppvOut[0], v14);
          if ( *((_BYTE *)this + 153) && *((_QWORD *)this + 12) && *((_DWORD *)this + 34) <= 1u )
LABEL_57:
            DwmShowContact(v13, 0LL);
          return v9;
        case 0x247u:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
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
            return v9;
          ppvOut[0] = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, ppvOut) >= 0 )
          {
            v19 = (char *)this + 24;
            if ( !this )
              v19 = 0LL;
            (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut[0] + 48LL))(ppvOut[0], v19);
          }
          goto LABEL_78;
        case 0x2A1u:
          LODWORD(ppvOut[0]) = (__int16)pszStr1;
          HIDWORD(ppvOut[0]) = SWORD1(pszStr1);
          CEdgeUiInput::_OnMouseHover(this, (struct tagPOINT)ppvOut[0]);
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
        CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut[0], 1, a5);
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
              (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 40LL))(ppvOut[0], 0LL);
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
            CEdgeUiInput::_SetTemporaryDisableTimer(this, v12, v11);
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
            return DefWindowProcW(*((HWND *)this + 18), Msg, wParam, pszStr1);
          return v9;
        case 2u:
          if ( *((_QWORD *)this + 22) )
            CEdgeUiInput::_SetInputObservation(this, 0);
          RevokeDragDrop(*((HWND *)this + 18));
          goto LABEL_15;
        case 5u:
          if ( IsIconic(*((HWND *)this + 18)) )
            ShowWindow(*((HWND *)this + 18), 4);
          goto LABEL_15;
      }
    }
  }
LABEL_14:
  if ( Msg != CEdgeUiInput::s_WM_MouseLeftChildEdgy )
    goto LABEL_15;
  GetPhysicalCursorPos((LPPOINT)ppvOut);
  if ( *((HWND *)this + 18) != WindowFromPhysicalPoint((POINT)ppvOut[0]) && GetCapture() != *((HWND *)this + 18) )
    CEdgeUiInput::_OnMouseLeave(this);
  return v9;
}
