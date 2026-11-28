/*
 * XREFs of ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18056422C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1805643C0 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x1805661E0 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800B5278 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800D46D0 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x1801D19C6 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_DoColumnHeaderMenu(CListViewHost *this, WPARAM wParam, const struct tagPOINT *a3)
{
  WPARAM v4; // r15
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, _QWORD, _BYTE *); // rbx
  unsigned int v8; // eax
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  LONG v11; // edx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-48h] BYREF
  struct IListControlHost *v14; // [rsp+40h] [rbp-40h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-28h] BYREF

  v4 = (unsigned int)wParam;
  v6 = *((_QWORD *)this + 129);
  v7 = *(int (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v6 + 208LL);
  v8 = CListViewHost::_ColumnIndexToOrder((HWND *)this, wParam);
  if ( v7(v6, 1LL, v8, v16) >= 0
    && (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 112) + 520LL))(*((_QWORD *)this + 112), &hWnd) >= 0 )
  {
    SetFocus(hWnd);
    if ( a3 )
    {
      Point = *a3;
    }
    else
    {
      *(_OWORD *)lParam = 0LL;
      SendMessageW(hWnd, 0x1219u, v4, (LPARAM)lParam);
      ThreadUILanguage = GetThreadUILanguage();
      v10 = IsBiDiLocale(ThreadUILanguage);
      v11 = lParam[0];
      if ( v10 )
        v11 = lParam[1];
      Point.x = v11;
      Point.y = HIDWORD(lParam[1]);
      ClientToScreen(hWnd, &Point);
    }
    v14 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v14) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *, __int64, _BYTE *, tagPOINT *))(*(_QWORD *)v14 + 64LL))(
        v14,
        1LL,
        v16,
        &Point);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  }
}
