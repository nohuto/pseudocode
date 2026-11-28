/*
 * XREFs of ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x1804AC0E0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x18009F320 (Shell_MergeMenus.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1801FF1EC (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CListViewHost::MergeSelectionContextMenu(
        CListViewHost *this,
        HMENU a2,
        int a3,
        const struct tagPOINT *a4)
{
  HWND v7; // rcx
  __int64 v8; // rax
  HMENU v9; // rbx
  __int64 v10; // rcx
  UINT v11; // edx
  unsigned int v13; // [rsp+30h] [rbp-99h] BYREF
  _BYTE Point[20]; // [rsp+38h] [rbp-91h] BYREF
  int v15; // [rsp+4Ch] [rbp-7Dh]
  _DWORD v16[11]; // [rsp+50h] [rbp-79h] BYREF
  char v17; // [rsp+7Ch] [rbp-4Dh]

  if ( (*((_DWORD *)this + 200) & 0x200) != 0 )
  {
    v7 = (HWND)*((_QWORD *)this + 98);
    v15 = 0;
    v8 = (__int64)*a4;
    *(_OWORD *)&Point[4] = 0LL;
    *(_QWORD *)Point = v8;
    ScreenToClient(v7, (LPPOINT)Point);
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 103) + 296LL))(*((_QWORD *)this + 103), Point);
    if ( (*(_DWORD *)&Point[8] & 0x10000000) != 0
      && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 103) + 880LL))(
           *((_QWORD *)this + 103),
           &v13) >= 0 )
    {
      v9 = SHLoadPopupMenu(g_hinst, 0xDBu);
      if ( v9 )
      {
        memset_0(v16, 0, 0x98uLL);
        v10 = *((_QWORD *)this + 103);
        v16[0] = 152;
        v16[1] = 4;
        v16[10] = 9;
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v10 + 792LL))(v10, 1LL, v13, v16) >= 0 )
        {
          if ( (v17 & 8) != 0 )
          {
            v11 = 28757;
            if ( (v17 & 1) == 0 )
              v11 = 28758;
          }
          else
          {
            DeleteMenu(v9, 0x7056u, 0);
            v11 = 28757;
          }
          DeleteMenu(v9, v11, 0);
        }
        Shell_MergeMenus(a2, v9, 0, 0, 0xFFFFFFFF, 3u);
        if ( !a3 )
          SetMenuDefaultItem(a2, 0, 0x400u);
        DestroyMenu(v9);
      }
    }
  }
  return 0LL;
}
