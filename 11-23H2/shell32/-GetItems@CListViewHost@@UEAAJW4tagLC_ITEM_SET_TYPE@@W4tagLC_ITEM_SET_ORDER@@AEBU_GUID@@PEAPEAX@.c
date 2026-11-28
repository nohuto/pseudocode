/*
 * XREFs of ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DBEF0
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x180561AF0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180063CC8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1800DBF70 (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ @ 0x1801D1844 (-Destroy@-$CDPA_Base@UIItem@@V-$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::GetItems(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int ItemArray; // ebx
  HDPA hdpa; // [rsp+20h] [rbp-58h]
  void *v11; // [rsp+28h] [rbp-50h] BYREF

  *a5 = 0LL;
  hdpa = 0LL;
  ItemArray = CListViewHost::_GetItemArray((CListViewHost *)(a1 - 72));
  if ( ItemArray >= 0 )
  {
    v11 = 0LL;
    ItemArray = CEnumerableObjectCollection::CreateInstance(v7, v6, &v11);
    if ( ItemArray >= 0 )
      ItemArray = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v11)(v11, a4, a5);
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v11);
  }
  return (unsigned int)ItemArray;
}
