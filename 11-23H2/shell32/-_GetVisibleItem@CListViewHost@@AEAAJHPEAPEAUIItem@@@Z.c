/*
 * XREFs of ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800B5648
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800B54E0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801D239A (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1805602B0 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180565100 (-_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAP.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x18056577C (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800A6390 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     WrapSinkAndAdviseItem @ 0x1800A83A8 (WrapSinkAndAdviseItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleItem(CListViewHost *this, signed int a2, struct IItem **a3)
{
  struct _DSA *v4; // rcx
  int v7; // edx
  int v8; // eax
  int Item; // edi
  struct IItem **ItemPtr; // rax
  struct IItem **v11; // r14
  struct IItem *v12; // rax
  __int64 v14; // rcx

  *a3 = 0LL;
  v4 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v4 )
    v7 = *(_DWORD *)v4;
  else
    v7 = 0;
  v8 = *((_DWORD *)this + 42);
  if ( v4 && *(_DWORD *)v4 && a2 >= v8 && a2 <= v7 + v8 - 1 )
  {
    Item = 0;
    ItemPtr = (struct IItem **)DSA_GetItemPtr(v4, a2 - v8);
    v11 = ItemPtr;
    if ( *ItemPtr
      || (Item = CListViewHost::_GetItem(this, a2, ItemPtr), Item >= 0)
      && (Item = WrapSinkAndAdviseItem(
                   (__int64)*v11,
                   (struct IItemEventSink *)(((unsigned __int64)this + 96) & -(__int64)(this != 0LL)),
                   *((HWND *)this + 106),
                   (_DWORD *)v11 + 2),
          Item >= 0) )
    {
      v12 = *v11;
      if ( *v11 )
        goto LABEL_11;
    }
  }
  else
  {
    v11 = (struct IItem **)((char *)this + 1080);
    v14 = *((_QWORD *)this + 135);
    if ( !v14 || *((_DWORD *)this + 274) != a2 )
      return (unsigned int)CListViewHost::_GetItem(this, a2, a3);
    Item = WrapSinkAndAdviseItem(
             v14,
             (struct IItemEventSink *)(((unsigned __int64)this + 96) & -(__int64)(this != 0LL)),
             *((HWND *)this + 106),
             (_DWORD *)this + 272);
    if ( Item >= 0 )
    {
      v12 = *v11;
LABEL_11:
      *a3 = v12;
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*v11 + 8LL))(*v11);
    }
  }
  return (unsigned int)Item;
}
