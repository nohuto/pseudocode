/*
 * XREFs of ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18021BF54
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18004FE90 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18021B000 (-DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x18021B060 (-DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18021BCE4 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x180106186 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021AAF4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18021B638 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18021BA3C (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_OnMouseMove(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 *v4; // r14
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, unsigned __int64, __int64 *); // rdi
  unsigned int CornerOrEdge; // eax
  char v8; // r9
  char v9; // r10
  tagPOINT Point; // [rsp+30h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+80h] [rbp+30h] BYREF
  struct tagPOINT v13; // [rsp+88h] [rbp+38h]

  v13 = a2;
  if ( *((_BYTE *)this + 152) )
  {
    v4 = (__int64 *)((char *)this + 112);
    if ( *((_QWORD *)this + 14) )
    {
      Point = a2;
      ClientToScreen(*((HWND *)this + 18), &Point);
      if ( *v4 && (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v4 + 80LL))(*v4, Point) )
      {
        CEdgeUiInput::_CancelMouseDrag(this);
        v12 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                    &v12) >= 0 )
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v12 + 96LL))(
            v12,
            ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
        goto LABEL_15;
      }
    }
    else if ( (int)abs32(*((_DWORD *)this + 48) - a2.x) > GetSystemMetrics(68)
           || (int)abs32(*((_DWORD *)this + 49) - v13.y) > GetSystemMetrics(69) )
    {
      *((struct tagPOINT *)this + 24) = a2;
      v12 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                  &v12) >= 0 )
      {
        v5 = v12;
        v6 = *(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v12 + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
        if ( v6(v5, ((unsigned __int64)this + 24) & -(__int64)(this != 0LL), v4) < 0 )
        {
          CEdgeUiInput::_CancelMouseDrag(this);
        }
        else
        {
          Point = (tagPOINT)*((_QWORD *)this + 24);
          ClientToScreen(*((HWND *)this + 18), &Point);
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
      if ( *((_DWORD *)this + 34) == 8 && !*((_BYTE *)this + 156) )
      {
        EventTrack.cbSize = 24;
        EventTrack.dwFlags = 2;
        EventTrack.hwndTrack = (HWND)*((_QWORD *)this + 18);
        EventTrack.dwHoverTime = 0;
        *((_BYTE *)this + 156) = TrackMouseEvent(&EventTrack);
      }
    }
    else
    {
      CEdgeUiInput::_MouseMoveToCornerOrEdge((__int64)this, CornerOrEdge, a2, v9, 0, v8);
    }
  }
}
