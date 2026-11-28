/*
 * XREFs of ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800255C0
 * Callers:
 *     ?s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180025510 (-s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z @ 0x1801FFFF0 (-ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800894D4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1800E55D6 (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1802005B0 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180200648 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x18020070C (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ @ 0x180200878 (-_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ.c)
 *     ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z @ 0x180200AA0 (-_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180200DC8 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x180200EF0 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x180201028 (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18020111C (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x1802013B0 (-_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x1802014E4 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180201780 (-_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_SampleInput@CEdgeUiInput@@AEAAXXZ @ 0x1802019EC (-_SampleInput@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180201A74 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z @ 0x180201B44 (-_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall CEdgeUiInput::_WndProc(
        CEdgeUiInput *this,
        UINT Msg,
        WPARAM wParam,
        unsigned __int64 lpString1,
        bool a5)
{
  __int64 v9; // rdi
  unsigned int v11; // r12d
  bool v12; // bl
  __int64 v13; // rcx
  unsigned __int64 v14; // r14
  char v15; // bl
  tagPOINT Point; // [rsp+30h] [rbp-10h] BYREF

  v9 = 0LL;
  if ( (Msg < 0x22 || Msg >= 0x113) && (Msg < 0x216 || Msg >= 0x23D) )
  {
    if ( Msg == 26 )
    {
      if ( !*((_DWORD *)this + 32)
        && lpString1
        && CompareStringOrdinal((LPCWCH)lpString1, -1, L"SettingsCacheChangeMessage", -1, 1) == 2 )
      {
        Point = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Point);
        if ( IUnknown_QueryService(
               *((IUnknown **)this + 2),
               (const GUID *const)&SID_EdgeUi,
               &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               (void **)&Point) >= 0 )
          (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 40LL))(Point, 0LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Point);
      }
      goto LABEL_4;
    }
    if ( Msg > 0x200 )
    {
      switch ( Msg )
      {
        case 0x201u:
          Point.x = (__int16)lpString1;
          Point.y = SWORD1(lpString1);
          if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
          {
            if ( a5 && *((_DWORD *)this + 32) <= 1u )
            {
              CEdgeUiInput::_OnPointerDown(this, 1u, Point, 1);
              Point = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &Point) >= 0 )
                (*(void (__fastcall **)(tagPOINT, char *))(**(_QWORD **)&Point + 48LL))(Point, (char *)this + 24);
LABEL_72:
              CEdgeUiInput::_CancelTouchDrag(this);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Point);
            }
            else
            {
              CEdgeUiInput::_OnMouseDown(this, Point, a5);
            }
          }
          else
          {
            CEdgeUiInput::_OnMouseMove(this, Point, 0, a5);
          }
          break;
        case 0x202u:
          if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
          {
            Point.x = (__int16)lpString1;
            Point.y = SWORD1(lpString1);
            CEdgeUiInput::_OnMouseUp(this, Point);
          }
          return v9;
        case 0x215u:
          if ( *((_BYTE *)this + 144) )
          {
            if ( *((_QWORD *)this + 13) )
            {
              Point = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &Point) >= 0 )
                (*(void (__fastcall **)(tagPOINT, char *))(**(_QWORD **)&Point + 96LL))(Point, (char *)this + 24);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Point);
            }
            CEdgeUiInput::_CancelMouseDrag(this);
          }
          return v9;
        case 0x23Du:
          CEdgeUiInput::_SetTemporaryDisableTimer(this, 1, (unsigned __int16)lpString1);
          goto LABEL_4;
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
            goto LABEL_4;
          return v9;
        case 0x245u:
          v11 = (unsigned __int16)wParam;
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
          {
            goto LABEL_4;
          }
          Point.x = (__int16)lpString1;
          v14 = lpString1 >> 16;
          Point.y = (__int16)v14;
          if ( *((_DWORD *)this + 48) != Point.x || *((_DWORD *)this + 49) != (__int16)v14 )
          {
            *((tagPOINT *)this + 24) = Point;
            ScreenToClient(*((HWND *)this + 17), &Point);
            v15 = *((_BYTE *)this + 146);
            CEdgeUiInput::_OnPointerUpdate(this, (unsigned __int16)wParam, Point);
            if ( *((_DWORD *)this + 32) == 2 && !v15 && *((_BYTE *)this + 146) && *((_QWORD *)this + 11) )
              goto LABEL_53;
          }
          return v9;
        case 0x246u:
          v11 = (unsigned __int16)wParam;
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
          {
            goto LABEL_4;
          }
          Point.x = (__int16)lpString1;
          Point.y = SWORD1(lpString1);
          *((_DWORD *)this + 49) = 0x80000000;
          *((_DWORD *)this + 48) = 0x80000000;
          v12 = a5;
          if ( !a5 )
          {
            v13 = *((_QWORD *)this + 14);
            if ( v13 )
              v12 = (*(unsigned __int8 (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)v13 + 40LL))(v13, Point) != 0;
          }
          ScreenToClient(*((HWND *)this + 17), &Point);
          CEdgeUiInput::_OnPointerDown(this, (unsigned __int16)wParam, Point, v12);
          if ( *((_BYTE *)this + 145) && *((_QWORD *)this + 11) && *((_DWORD *)this + 32) <= 1u )
LABEL_53:
            DwmShowContact(v11, 0LL);
          return v9;
        case 0x247u:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
          {
            goto LABEL_4;
          }
          Point.x = (__int16)lpString1;
          Point.y = SWORD1(lpString1);
          ScreenToClient(*((HWND *)this + 17), &Point);
          CEdgeUiInput::_OnPointerUp(this, (unsigned __int16)wParam, Point);
          return v9;
        case 0x24Cu:
          if ( !*((_BYTE *)this + 145) )
            return v9;
          Point = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, char *))(**(_QWORD **)&Point + 48LL))(Point, (char *)this + 24);
          goto LABEL_72;
        case 0x2A1u:
          Point.x = (__int16)lpString1;
          Point.y = SWORD1(lpString1);
          CEdgeUiInput::_OnMouseHover(this, Point);
          goto LABEL_4;
        case 0x2A3u:
          CEdgeUiInput::_OnMouseLeave(this);
          goto LABEL_4;
        case 0x2CCu:
          return 65537LL;
        default:
          goto LABEL_3;
      }
      return v9;
    }
    if ( Msg == 512 )
    {
      if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this)
        && (*((_BYTE *)this + 144) || (wParam & 0x13) == 0) )
      {
        Point.x = (__int16)lpString1;
        Point.y = SWORD1(lpString1);
        CEdgeUiInput::_OnMouseMove(this, Point, 1, a5);
      }
      return v9;
    }
    if ( Msg > 0x14 )
    {
      if ( Msg == 33 )
        return 3LL;
      if ( Msg == 275 )
      {
        if ( wParam == *((_QWORD *)this + 21) )
        {
          CEdgeUiInput::_SampleInput(this);
        }
        else if ( wParam == *((_QWORD *)this + 22) )
        {
          CEdgeUiInput::_SetTemporaryDisableTimer(this, 0, 0);
        }
        goto LABEL_4;
      }
    }
    else
    {
      switch ( Msg )
      {
        case 0x14u:
          return 1LL;
        case 1u:
          SetPropW(*((HWND *)this + 17), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
          RegisterDragDrop(*((HWND *)this + 17), (LPDROPTARGET)this + 5);
LABEL_4:
          if ( !a5 )
            return DefWindowProcW(*((HWND *)this + 17), Msg, wParam, lpString1);
          return v9;
        case 2u:
          if ( *((_QWORD *)this + 21) )
            CEdgeUiInput::_SetInputObservation(this, 0);
          RevokeDragDrop(*((HWND *)this + 17));
          goto LABEL_4;
        case 5u:
          if ( IsIconic(*((HWND *)this + 17)) )
            ShowWindow(*((HWND *)this + 17), 4);
          goto LABEL_4;
      }
    }
  }
LABEL_3:
  if ( Msg != CEdgeUiInput::s_WM_MouseLeftChildEdgy )
    goto LABEL_4;
  GetPhysicalCursorPos(&Point);
  if ( *((HWND *)this + 17) != WindowFromPhysicalPoint(Point) && GetCapture() != *((HWND *)this + 17) )
    CEdgeUiInput::_OnMouseLeave(this);
  return v9;
}
