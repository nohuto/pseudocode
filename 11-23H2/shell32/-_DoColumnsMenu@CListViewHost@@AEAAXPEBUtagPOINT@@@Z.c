/*
 * XREFs of ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x180563D94
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3EB0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x180565900 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A7144 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x1801D1E36 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_DoColumnsMenu(HWND *this, const struct tagPOINT *a2)
{
  int v4; // eax
  HWND v5; // rdi
  void (__fastcall *v6)(HWND, __int64, _QWORD, PROPERTYKEY *); // rbx
  unsigned int v7; // eax
  __int64 v8; // rax
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  struct IListControlHost *v10; // [rsp+38h] [rbp-48h] BYREF
  tagPOINT Point[2]; // [rsp+40h] [rbp-40h] BYREF
  DWORD pid; // [rsp+50h] [rbp-30h]
  PROPERTYKEY v13; // [rsp+60h] [rbp-20h] BYREF

  SendMessageW(this[107], 0x10B3u, 0LL, 0LL);
  v13 = PKEY_Null;
  if ( (*(int (__fastcall **)(HWND, HWND *))(*(_QWORD *)this[112] + 520LL))(this[112], &hWnd) >= 0 )
  {
    *(_QWORD *)&Point[0].y = 0LL;
    Point[1].y = 0;
    Point[0] = *a2;
    if ( ScreenToClient(hWnd, Point) )
    {
      v4 = SendMessageW(hWnd, 0x1206u, 0LL, (LPARAM)Point);
      if ( v4 != -1 )
      {
        v5 = this[129];
        v6 = *(void (__fastcall **)(HWND, __int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v5 + 208LL);
        v7 = CListViewHost::_ColumnIndexToOrder(this, v4);
        v6(v5, 1LL, v7, &v13);
      }
    }
  }
  v10 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v10) >= 0 )
  {
    v8 = *(_QWORD *)v10;
    *(GUID *)&Point[0].x = v13.fmtid;
    pid = v13.pid;
    (*(void (__fastcall **)(struct IListControlHost *, tagPOINT *, const struct tagPOINT *))(v8 + 88))(v10, Point, a2);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
}
