/*
 * XREFs of ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z
 *     ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_InsertItem
 *     MapIDListToIconILIndex
 *     SHCreateItemWithParent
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
  int ThumbnailCutoffFromType; // esi
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v14; // rcx
  __int64 v15; // rcx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-38h] BYREF
  unsigned int pitem; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h]
  int v22; // [rsp+58h] [rbp-18h]

  v6 = -2147024882;
  NextImageListIndexForItem = CThumbnailLookupTable::GetNextImageListIndexForItem(this[2], (unsigned int *)&pv);
  if ( NextImageListIndexForItem != -1 )
  {
    v8 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 24LL))(*(_QWORD *)a3);
    v6 = MapIDListToIconILIndex(a2, v8, 0x220u, &pv);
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
          {
            break;
          }
          if ( i >= (unsigned int)pv )
          {
            ThumbnailCutoffFromType = 20;
            if ( ((_BYTE)this[7] & 1) != 0 )
            {
              goto LABEL_16;
            }
            ppvItem = 0LL;
            v6 = SHCreateItemWithParent(0LL, a2, v8, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
            if ( v6 >= 0 )
            {
              pv = 0LL;
              if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)ppvItem + 136LL))(
                     ppvItem,
                     &PKEY_ItemType,
                     &pv) >= 0 )
              {
                ThumbnailCutoffFromType = GetThumbnailCutoffFromType((const unsigned __int8 *)pv, v12, v13);
              }
              v14 = pv;
              pv = 0LL;
              CoTaskMemFree(v14);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvItem);
            if ( v6 >= 0 )
            {
LABEL_16:
              pitem = NextImageListIndexForItem;
              v20 = *(_QWORD *)a3;
              v21 = *((_QWORD *)a3 + 1);
              v22 = ThumbnailCutoffFromType;
              if ( DSA_InsertItem(this[10], 0x7FFFFFFF, &pitem) == -1 )
              {
                return (unsigned int)-2147024882;
              }
              else
              {
                v6 = 0;
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 8LL))(*(_QWORD *)a3);
                v15 = *((_QWORD *)a3 + 1);
                if ( v15 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
                }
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
