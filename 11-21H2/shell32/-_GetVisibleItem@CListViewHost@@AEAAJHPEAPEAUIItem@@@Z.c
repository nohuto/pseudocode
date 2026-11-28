/*
 * XREFs of ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800B3A54
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800B38EC (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801737E4 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1804AB7A0 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B0A4C (-_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAP.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1804B1204 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800646C0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     WrapSinkAndAdviseItem @ 0x180066E48 (WrapSinkAndAdviseItem.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleItem(CListViewHost *this, signed int a2, struct IItem **a3)
{
  struct _DSA *v4; // rcx
  int v7; // eax
  int v8; // r8d
  int Item; // edi
  struct IItem **ItemPtr; // r14
  struct IItem *v11; // rax
  struct IItem *v12; // rcx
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
    v11 = *ItemPtr;
    if ( *ItemPtr
      || (Item = CListViewHost::_GetItem(this, a2, ItemPtr), Item >= 0)
      && (Item = WrapSinkAndAdviseItem(
                   (__int64)*ItemPtr,
                   (CListViewHost *)((char *)this + 96),
                   *((HWND *)this + 106),
                   (_DWORD *)ItemPtr + 2),
          Item >= 0)
      && (v11 = *ItemPtr) != 0LL )
    {
      *a3 = v11;
      v12 = *ItemPtr;
LABEL_12:
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  else
  {
    v14 = *((_QWORD *)this + 135);
    if ( !v14 || *((_DWORD *)this + 274) != a2 )
      return (unsigned int)CListViewHost::_GetItem(this, a2, a3);
    Item = WrapSinkAndAdviseItem(v14, (CListViewHost *)((char *)this + 96), *((HWND *)this + 106), (_DWORD *)this + 272);
    if ( Item >= 0 )
    {
      *a3 = (struct IItem *)*((_QWORD *)this + 135);
      v12 = (struct IItem *)*((_QWORD *)this + 135);
      goto LABEL_12;
    }
  }
  return (unsigned int)Item;
}
