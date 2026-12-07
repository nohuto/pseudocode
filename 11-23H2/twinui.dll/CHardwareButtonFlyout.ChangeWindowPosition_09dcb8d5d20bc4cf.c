/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this, struct tagRECT *a2)
{
  __int64 v3; // rcx
  _DWORD *Extent; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // eax
  bool v8; // zf
  int v9; // ecx
  int v10; // r8d
  HWND v11; // rcx
  int v12; // r9d
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  *(struct tagRECT *)((char *)this + 372) = *a2;
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    v13 = 0LL;
    Extent = (_DWORD *)DirectUI::Element::GetExtent(v3, (__int64)&v13);
    *((_DWORD *)this + 91) = ScaleRelativePixelsForDevice(0LL, v5);
    v7 = ScaleRelativePixelsForDevice(0LL, v6);
    v8 = *((_DWORD *)this + 99) == 0;
    v9 = *((_DWORD *)this + 91);
    *((_DWORD *)this + 92) = v7;
    if ( v8 )
    {
      v10 = v9 + *((_DWORD *)this + 93);
    }
    else
    {
      v10 = *((_DWORD *)this + 95) - *Extent - v9;
    }
    v11 = (HWND)*((_QWORD *)this + 11);
    v12 = v7 + *((_DWORD *)this + 94);
    *((_DWORD *)this + 92) = v12;
    *((_DWORD *)this + 91) = v10;
    SetWindowPos(v11, 0LL, v10, v12, 0, 0, 0x15u);
    CValuePtr::Release((CValuePtr *)&v13);
  }
}
