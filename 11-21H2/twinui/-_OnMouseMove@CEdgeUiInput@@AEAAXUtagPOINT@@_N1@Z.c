/*
 * XREFs of ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18020111C
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800255C0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801FFF30 (-DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801FFF90 (-DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180200DC8 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800894D4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1802005B0 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x18020070C (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180200B44 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_OnMouseMove(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 *v4; // r14
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, char *, __int64 *); // rdi
  unsigned int CornerOrEdge; // eax
  char v8; // r9
  char v9; // r10
  tagPOINT Point; // [rsp+30h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+80h] [rbp+30h] BYREF
  struct tagPOINT v13; // [rsp+88h] [rbp+38h]

  v13 = a2;
  if ( *((_BYTE *)this + 144) )
  {
    v4 = (__int64 *)((char *)this + 104);
    if ( *((_QWORD *)this + 13) )
    {
      Point = a2;
      ClientToScreen(*((HWND *)this + 17), &Point);
      if ( *v4 && (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v4 + 80LL))(*v4, Point) )
      {
        CEdgeUiInput::_CancelMouseDrag(this);
        v12 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                    &v12) >= 0 )
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 96LL))(v12, (char *)this + 24);
        goto LABEL_15;
      }
    }
    else if ( (int)abs32(*((_DWORD *)this + 46) - a2.x) > GetSystemMetrics(68)
           || (int)abs32(*((_DWORD *)this + 47) - v13.y) > GetSystemMetrics(69) )
    {
      *((struct tagPOINT *)this + 23) = a2;
      v12 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                  &v12) >= 0 )
      {
        v5 = v12;
        v6 = *(int (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v12 + 88LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v4);
        if ( v6(v5, (char *)this + 24, v4) < 0 )
        {
          CEdgeUiInput::_CancelMouseDrag(this);
        }
        else
        {
          Point = (tagPOINT)*((_QWORD *)this + 23);
          ClientToScreen(*((HWND *)this + 17), &Point);
          if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v4 + 72LL))(*v4, Point) )
          {
            CEdgeUiInput::_CancelMouseDrag(this);
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 96LL))(v12, (char *)this + 24);
          }
        }
      }
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  else
  {
    CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge((__int64)this, 1);
    if ( CornerOrEdge == -1 )
    {
      if ( *((_DWORD *)this + 32) == 8 && !*((_BYTE *)this + 148) )
      {
        EventTrack.cbSize = 24;
        EventTrack.dwFlags = 2;
        EventTrack.hwndTrack = (HWND)*((_QWORD *)this + 17);
        EventTrack.dwHoverTime = 0;
        *((_BYTE *)this + 148) = TrackMouseEvent(&EventTrack);
      }
    }
    else
    {
      CEdgeUiInput::_MouseMoveToCornerOrEdge((__int64)this, CornerOrEdge, a2, v9, 0, v8);
    }
  }
}
