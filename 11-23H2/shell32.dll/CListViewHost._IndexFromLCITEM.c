/*
 * XREFs of ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z
 * Callers:
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z
 *     ?EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 *     ?RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_IndexFromLCITEM(CListViewHost *this, const struct tagLCITEM *a2)
{
  unsigned int v4; // edi
  struct IUnknown *v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = -1;
  if ( *(_QWORD *)a2 )
  {
    v6 = 0LL;
    if ( (int)CListViewHost::_GetItem(this, *((_DWORD *)a2 + 2), (struct IItem **)&v6) >= 0
      && ((unsigned int)SHIsSameObject(*(struct IUnknown **)a2, v6)
       || ((int (__fastcall *)(struct IUnknown *, _QWORD, int *))v6->lpVtbl[2].QueryInterface)(v6, *(_QWORD *)a2, &v7) >= 0
       && !v7) )
    {
      v4 = *((_DWORD *)a2 + 2);
    }
    if ( *((_DWORD *)a2 + 2) == -1 )
    {
      v4 = CListViewHost::ItemToListViewIndex(this, *(struct IItem **)a2);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  }
  return v4;
}
