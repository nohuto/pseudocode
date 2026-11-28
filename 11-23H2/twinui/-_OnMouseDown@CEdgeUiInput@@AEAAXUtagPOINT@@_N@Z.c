/*
 * XREFs of ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18021BCE4
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18004FE90 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?TouchEdgeGripperPressed@CEdgeUiInput@@UEAAJIUtagPOINT@@@Z @ 0x18021B5A0 (-TouchEdgeGripperPressed@CEdgeUiInput@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x180106186 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x18010633E (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801067D2 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021AAF4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x18021BA1C (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18021BA3C (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18021BF54 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_OnMouseDown(CEdgeUiInput *this, struct tagPOINT a2, char a3)
{
  CEdgeUiInput *v6; // rcx
  CEdgeUiInput *v7; // rcx
  unsigned int CornerOrEdge; // eax
  char v9; // dl
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_WORD *)this + 76) )
  {
    if ( *((_QWORD *)this + 14) && CEdgeUiInput::_IsTopEdge(this) )
      CEdgeUiInput::_OnMouseLeave(v6);
    if ( a3 )
    {
      v10 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                  &v10) >= 0 )
      {
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v10 + 80LL))(
          v10,
          ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
        CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
      }
      CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge((__int64)this, 1);
      CEdgeUiInput::_MouseMoveToCornerOrEdge((__int64)this, CornerOrEdge, a2, v9, v9, a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    else if ( CEdgeUiInput::_IsTopEdge(this) )
    {
      *((_BYTE *)this + 152) = 1;
      SetCapture(*((HWND *)this + 18));
      *((struct tagPOINT *)this + 24) = a2;
    }
    else
    {
      *((_BYTE *)this + 155) = 0;
      CEdgeUiInput::_OnMouseMove(v7, a2, 1, 0);
    }
  }
}
