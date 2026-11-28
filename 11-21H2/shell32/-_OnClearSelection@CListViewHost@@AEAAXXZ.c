/*
 * XREFs of ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804B0CCC
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180063900 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18003688C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800B05A0 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D842C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnClearSelection(CListViewHost *this)
{
  __int64 v2; // rcx
  int *v3; // rax
  int v4; // esi
  int v5; // edi
  __int64 v6; // rcx
  _QWORD *ItemPtr; // rax
  unsigned int v8; // eax
  struct IItem *v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 110);
  v3 = *(int **)(v2 + 16);
  if ( v3 )
  {
    v4 = *v3;
    v5 = 0;
    if ( *v3 > 0 )
    {
      do
      {
        v6 = *((_QWORD *)this + 110);
        v9 = 0LL;
        ItemPtr = DSA_GetItemPtr(*(HDSA *)(v6 + 16), v5);
        if ( ItemPtr )
        {
          if ( (**(int (__fastcall ***)(_QWORD, GUID *, struct IItem **))*ItemPtr)(
                 *ItemPtr,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v9) >= 0 )
          {
            v8 = CListViewHost::ItemToListViewIndex(this, v9);
            if ( v8 != -1 )
              CListViewHost::_OnSelectionChange(this, v8, 2u, 0);
          }
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
        ++v5;
      }
      while ( v5 < v4 );
      v2 = *((_QWORD *)this + 110);
    }
  }
  CSelectionManager::ClearSelection((HDSA *)v2);
}
