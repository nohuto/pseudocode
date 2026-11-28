/*
 * XREFs of ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180563AE0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A47CC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800D6430 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800D64C0 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18056394C (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 */

void __fastcall CListViewHost::_DoColumnOverflowMenu(HWND *this, int a2, const struct tagPOINT *a3)
{
  int ListViewColumnCount; // eax
  void *v5; // rcx
  unsigned __int64 v6; // rdi
  SIZE_T v7; // rax
  signed __int64 v8; // r14
  _DWORD *v9; // r13
  HMENU PopupMenu; // rsi
  UINT v11; // r15d
  unsigned int v12; // r12d
  signed __int64 v13; // rdi
  BOOL v14; // r8d
  unsigned int v15; // eax
  HLOCAL hMem; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-51h] BYREF
  MENUITEMINFOW mi; // [rsp+70h] [rbp-39h] BYREF

  ListViewColumnCount = CListViewHost::_GetListViewColumnCount((CListViewHost *)this);
  v6 = ListViewColumnCount;
  if ( ListViewColumnCount )
  {
    hMem = 0LL;
    v7 = 4LL * ListViewColumnCount;
    v8 = v6;
    if ( is_mul_ok(v6, 4uLL) && (int)CTLocalAllocPolicy::Alloc(v5, 64, v7, &hMem) >= 0 )
    {
      v9 = hMem;
      if ( (*(int (__fastcall **)(HWND, _QWORD, HLOCAL))(*(_QWORD *)this[112] + 504LL))(
             this[112],
             (unsigned int)v6,
             hMem) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          v11 = -1;
          *((_DWORD *)this + 219) = 1;
          v12 = 0;
          if ( (int)v6 > 0 )
          {
            v13 = 0LL;
            do
            {
              if ( (v11 != -1 || v9[v13] == a2)
                && (*(int (__fastcall **)(HWND, __int64, _QWORD, _BYTE *))(*(_QWORD *)this[129] + 208LL))(
                     this[129],
                     1LL,
                     v12,
                     v19) >= 0
                && (*(int (__fastcall **)(HWND, _QWORD, _BYTE *, HLOCAL *))(*(_QWORD *)this[129] + 216LL))(
                     this[129],
                     0LL,
                     v19,
                     &hMem) >= 0 )
              {
                mi.cbSize = 80;
                ++v11;
                memset_0(&mi.fMask, 0, 0x4CuLL);
                mi.fMask = 258;
                mi.wID = (_DWORD)hMem + 1;
                mi.fType = 256;
                InsertMenuItemW(PopupMenu, v11, 1, &mi);
              }
              ++v12;
              ++v13;
            }
            while ( v13 < v8 );
          }
          v14 = TrackPopupMenu(PopupMenu, 0x182u, a3->x, a3->y, 0, this[106], 0LL);
          if ( v14
            && (*(int (__fastcall **)(HWND, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)this[129] + 208LL))(
                 this[129],
                 0LL,
                 (unsigned int)(v14 - 1),
                 v19) >= 0
            && (*(int (__fastcall **)(HWND, __int64, _BYTE *, HLOCAL *))(*(_QWORD *)this[129] + 216LL))(
                 this[129],
                 1LL,
                 v19,
                 &hMem) >= 0 )
          {
            v15 = CListViewHost::_ColumnOrderToIndex(this, (int)hMem);
            CListViewHost::_DoColumnHeaderMenu((CListViewHost *)this, v15, a3);
          }
          *((_DWORD *)this + 219) = 0;
          DestroyMenu(PopupMenu);
        }
      }
      LocalFree(v9);
    }
  }
}
