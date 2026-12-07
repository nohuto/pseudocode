/*
 * XREFs of ?_OnClearSelection@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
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
          {
            CListViewHost::_OnSelectionChange(this, v7, 2, 0);
          }
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
    }
  }
  CSelectionManager::ClearSelection(*((HDSA **)this + 110));
}
