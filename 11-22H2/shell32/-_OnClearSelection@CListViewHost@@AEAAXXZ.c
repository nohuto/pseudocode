/*
 * XREFs of ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1801D1E36
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18005E12C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x180093BF0 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D26E8 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnClearSelection(CListViewHost *this)
{
  int *v2; // rcx
  int v3; // esi
  int i; // edi
  __int64 v5; // rcx
  _QWORD *ItemPtr; // rax
  unsigned int v7; // eax
  struct IItem *v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(int **)(*((_QWORD *)this + 110) + 16LL);
  if ( v2 )
  {
    v3 = *v2;
    for ( i = 0; i < v3; ++i )
    {
      v5 = *((_QWORD *)this + 110);
      v8 = 0LL;
      ItemPtr = DSA_GetItemPtr(*(HDSA *)(v5 + 16), i);
      if ( ItemPtr )
      {
        if ( (**(int (__fastcall ***)(_QWORD, GUID *, struct IItem **))*ItemPtr)(
               *ItemPtr,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v8) >= 0 )
        {
          v7 = CListViewHost::ItemToListViewIndex(this, v8);
          if ( v7 != -1 )
            CListViewHost::_OnSelectionChange(this, v7, 2u, 0);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
    }
  }
  CSelectionManager::ClearSelection(*((HDSA **)this + 110));
}
