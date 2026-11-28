/*
 * XREFs of ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18029DE2C
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18029C660 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800598D0 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180166520 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z @ 0x18029C490 (-AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x18029EED0 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x18029EF38 (-_GetDragWindowCF@@YAGXZ.c)
 */

__int64 __fastcall CDragDropHelper::_CreateDragWindow(CDragDropHelper *this)
{
  __int64 v1; // rax
  unsigned int v2; // esi
  bool v4; // zf
  HCURSOR CursorW; // rax
  HWND Window; // rax
  HWND v7; // rdx
  unsigned __int16 IsShowingLayeredCF; // ax
  int v9; // ebx
  unsigned __int16 DragWindowCF; // ax
  int v12; // [rsp+68h] [rbp-29h] BYREF
  int *v13; // [rsp+70h] [rbp-21h]
  int v14; // [rsp+78h] [rbp-19h]
  WNDCLASSEXW v15; // [rsp+88h] [rbp-9h] BYREF
  int v16; // [rsp+D8h] [rbp+47h] BYREF

  v1 = *((_QWORD *)this + 6);
  v2 = 0;
  v4 = v1 == 0;
  if ( !v1 )
  {
    memset_0(&v15, 0, sizeof(v15));
    v15.hInstance = g_hinst;
    v15.cbSize = 80;
    v15.lpfnWndProc = (WNDPROC)CDragDropHelper::s_DragWndProc;
    v15.cbWndExtra = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v15.hbrBackground = (HBRUSH)16;
    v15.hCursor = CursorW;
    v15.lpszClassName = L"SysDragImage";
    RegisterClassExW(&v15);
    Window = SHFusionCreateWindowEx(
               0x800A8u,
               L"SysDragImage",
               L"Drag",
               0x80880000,
               0,
               0,
               50,
               50,
               *((HWND *)this + 7),
               0LL,
               g_hinst,
               this);
    *((_QWORD *)this + 6) = Window;
    v4 = Window == 0LL;
    if ( Window )
    {
      v16 = 1;
      v13 = &v16;
      v12 = 13;
      v14 = 4;
      SetWindowCompositionAttribute(Window, &v12);
      if ( *((_QWORD *)this + 20) )
      {
        IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingLayeredCF, 1);
        v9 = *((_DWORD *)this + 12);
        DragWindowCF = _GetDragWindowCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), DragWindowCF, v9);
      }
      LOBYTE(v7) = 1;
      TrayHelpers::AttachWindowToPrimaryTray(*((_QWORD *)this + 6), v7);
      v4 = *((_QWORD *)this + 6) == 0LL;
    }
  }
  LOBYTE(v2) = !v4;
  return v2;
}
