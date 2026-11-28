/*
 * XREFs of ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1803E14EC
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1803E12A0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z @ 0x1801B02E0 (-GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1801B0718 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     MapIDListToIconILIndex @ 0x1802A4270 (MapIDListToIconILIndex.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x180357DEC (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180358E40 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1805823DC (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CItemThumbnail::_AddItemImage(
        CThumbnailLookupTable **this,
        struct IShellFolder *a2,
        const struct CItemThumbnail::CHILDID_AND_ITEM *a3)
{
  int v6; // ebx
  unsigned int NextImageListIndexForItem; // r15d
  const ITEMIDLIST *v8; // r13
  int GangedImageListCount; // eax
  unsigned int i; // esi
  unsigned int ThumbnailCutoffFromType; // esi
  void *v12; // rcx
  __int64 v13; // rcx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-38h] BYREF
  unsigned int pitem; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  unsigned int v20; // [rsp+58h] [rbp-18h]

  v6 = -2147024882;
  NextImageListIndexForItem = CThumbnailLookupTable::GetNextImageListIndexForItem(this[2], (unsigned int *)&pv);
  if ( NextImageListIndexForItem != -1 )
  {
    v8 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 24LL))(*(_QWORD *)a3);
    v6 = MapIDListToIconILIndex(a2, v8, 0x220u, (int *)&pv);
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147483638 )
    {
      v6 = CThumbnailLookupTable::SetSystemIcon(this[2], NextImageListIndexForItem, v6 == -2147483638, (unsigned int)pv);
      if ( v6 >= 0 )
      {
        GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], (unsigned int *)&pv);
        for ( i = 0; ; ++i )
        {
          v6 = GangedImageListCount;
          if ( GangedImageListCount < 0 )
            break;
          if ( i >= (unsigned int)pv )
          {
            ThumbnailCutoffFromType = 20;
            if ( ((_BYTE)this[7] & 1) != 0 )
              goto LABEL_16;
            ppvItem = 0LL;
            v6 = SHCreateItemWithParent(0LL, a2, v8, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
            if ( v6 >= 0 )
            {
              pv = 0LL;
              if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)ppvItem + 136LL))(
                     ppvItem,
                     &PKEY_ItemType,
                     &pv) >= 0 )
                ThumbnailCutoffFromType = GetThumbnailCutoffFromType((LPCWSTR)pv);
              v12 = pv;
              pv = 0LL;
              CoTaskMemFree(v12);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvItem);
            if ( v6 >= 0 )
            {
LABEL_16:
              pitem = NextImageListIndexForItem;
              v18 = *(_QWORD *)a3;
              v19 = *((_QWORD *)a3 + 1);
              v20 = ThumbnailCutoffFromType;
              if ( DSA_InsertItem(this[10], 0x7FFFFFFF, &pitem) == -1 )
              {
                return (unsigned int)-2147024882;
              }
              else
              {
                v6 = 0;
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 8LL))(*(_QWORD *)a3);
                v13 = *((_QWORD *)a3 + 1);
                if ( v13 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
              }
            }
            return (unsigned int)v6;
          }
          GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(
                                   (__int64)this[2],
                                   NextImageListIndexForItem,
                                   i,
                                   0,
                                   1,
                                   0LL);
        }
      }
    }
  }
  return (unsigned int)v6;
}
