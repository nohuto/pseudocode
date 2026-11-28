/*
 * XREFs of ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1800D8174
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1800D80E0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1801734F0 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1804AA6B0 (-EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x1804AA870 (-EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x1804AD530 (-RedrawItem@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800646C0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18007B870 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D842C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
      v4 = CListViewHost::ItemToListViewIndex(this, *(struct IItem **)a2);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  }
  return v4;
}
