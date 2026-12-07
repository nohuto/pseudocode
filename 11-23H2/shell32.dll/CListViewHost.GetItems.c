/*
 * XREFs of ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?Destroy@?$CDPA_Base@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::GetItems(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int ItemArray; // ebx
  HDPA v9; // rdi
  int v11; // ebp
  int v12; // r14d
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, PVOID); // rsi
  PVOID Ptr; // rax
  HDPA hdpa; // [rsp+20h] [rbp-58h] BYREF
  void *v17; // [rsp+28h] [rbp-50h] BYREF

  *a5 = 0LL;
  hdpa = 0LL;
  ItemArray = CListViewHost::_GetItemArray((CListViewHost *)(a1 - 72), a2, a3, &hdpa);
  v9 = hdpa;
  if ( ItemArray >= 0 )
  {
    v17 = 0LL;
    ItemArray = CEnumerableObjectCollection::CreateInstance(v7, v6, &v17);
    if ( ItemArray >= 0 )
    {
      if ( v9 )
      {
        v11 = *(_DWORD *)v9;
      }
      else
      {
        v11 = 0;
      }
      v12 = 0;
      while ( v12 < v11 )
      {
        v13 = v17;
        v14 = *(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v17 + 40LL);
        Ptr = DPA_GetPtr(v9, v12);
        ItemArray = v14(v13, Ptr);
        ++v12;
        if ( ItemArray < 0 )
        {
          goto LABEL_14;
        }
      }
      ItemArray = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v17)(v17, a4, a5);
    }
LABEL_14:
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v17);
  }
  if ( v9 )
  {
    CDPA_Base<IItem,CTContainer_PolicyRelease<IItem>>::Destroy(&hdpa);
  }
  return (unsigned int)ItemArray;
}
