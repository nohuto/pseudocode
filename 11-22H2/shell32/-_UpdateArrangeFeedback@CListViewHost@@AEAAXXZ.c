/*
 * XREFs of ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800B5408
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x180092F4C (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A7330 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800B4870 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800B4FEC (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800B7378 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800B8448 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1800D24E0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800936C8 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800B0A88 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800B5278 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x180562A6C (-SetHeaderFlags@@YAXPEAUHWND__@@III@Z.c)
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180563D48 (-_ClearArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_UpdateArrangeFeedback(CListViewHost *this)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  unsigned int v4; // r9d
  HWND hWnd; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+38h] [rbp-40h] BYREF
  struct IListControlHost *v7; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v8[20]; // [rsp+48h] [rbp-30h] BYREF
  int v9; // [rsp+5Ch] [rbp-1Ch]

  if ( *((_QWORD *)this + 112)
    && *((_QWORD *)this + 19)
    && *((_QWORD *)this + 129)
    && (*((_BYTE *)this + 1016) & 0x20) == 0
    && (*((_DWORD *)this + 218) & 0x100) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    CListViewHost::_ClearArrangeFeedback(this);
    v2 = 512;
    if ( *((_DWORD *)this + 255) == 4 || (*((_BYTE *)this + 1016) & 1) != 0 || (*((_DWORD *)this + 218) & 0x200) != 0 )
    {
      v7 = 0LL;
      if ( (int)CListViewHost::_GetHost(this, &v7) >= 0
        && (*(int (__fastcall **)(struct IListControlHost *, __int64, _BYTE *))(*(_QWORD *)v7 + 120LL))(v7, 1LL, v8) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**((_QWORD **)this + 129) + 216LL))(
             *((_QWORD *)this + 129),
             1LL,
             v8,
             &v6) >= 0 )
      {
        v3 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v6);
        if ( v3 != -1 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 224LL))(*((_QWORD *)this + 112), v3);
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 112) + 520LL))(
                 *((_QWORD *)this + 112),
                 &hWnd) >= 0 )
          {
            if ( v9 == 1 )
              v2 = 1024;
            SetHeaderFlags(hWnd, v3, v2, v4);
          }
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
    }
    CListViewHost::_SetRedraw(this, 1);
  }
}
