/*
 * XREFs of ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180025D70
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180025030 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x18055C158 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800068C4 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x180024CE8 (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x180025F98 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     SHGetAssocKeysForIDList @ 0x180025FC8 (SHGetAssocKeysForIDList.c)
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x180097E50 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800C5430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTarget::_PopulateDragDropMenu(IUnknown **this, HMENU a2, struct _DSA *a3, int a4)
{
  HRESULT v6; // edi
  unsigned int v7; // esi
  HDSA v8; // r15
  struct _DSA *v9; // r14
  unsigned int i; // eax
  int v11; // ebx
  __int64 v12; // rbx
  PVOID ItemPtr; // rax
  __int64 v15; // rbx
  HDSA hdsa; // [rsp+60h] [rbp-A0h] BYREF
  int v17; // [rsp+68h] [rbp-98h]
  struct _DSA *v18; // [rsp+70h] [rbp-90h]
  HMENU v19; // [rsp+78h] [rbp-88h] BYREF
  int v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+84h] [rbp-7Ch]
  int v22; // [rsp+88h] [rbp-78h]
  __int64 v23; // [rsp+90h] [rbp-70h]
  unsigned int pitem; // [rsp+98h] [rbp-68h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp-60h] BYREF
  HKEY v26[64]; // [rsp+B0h] [rbp-50h] BYREF

  v17 = a4;
  v18 = a3;
  v6 = -2147024882;
  if ( a2 )
  {
    v6 = SHGetIDListFromObject(this[5], &ppidl);
    if ( v6 >= 0 )
    {
      v7 = SHGetAssocKeysForIDList(ppidl, v26);
      hdsa = 0LL;
      v8 = DSA_Create(16, 4);
      v9 = DSA_Create(16, 4);
      if ( v8 && (unsigned int)CDSA_Base<unsigned long>::Create(&hdsa, 5LL) && v9 )
      {
        pitem = 0;
        v6 = 0;
        if ( v7 )
        {
          for ( i = 0; i < v7; pitem = i )
          {
            v11 = *(_DWORD *)v8;
            _AddItemsFromKey(v8, v26[i], L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v9);
            if ( *(_DWORD *)v8 - v11 > 0 )
            {
              v15 = (unsigned int)(*(_DWORD *)v8 - v11);
              do
              {
                DSA_InsertItem(hdsa, 0x7FFFFFFF, &pitem);
                --v15;
              }
              while ( v15 );
            }
            i = pitem + 1;
          }
        }
        v12 = (__int64)this[1];
        v20 = 0;
        v23 = 0LL;
        v19 = a2;
        v21 = 4096;
        v22 = 0x7FFF;
        ItemPtr = DSA_GetItemPtr(hdsa, 0);
        HDXA_QueryContextMenu(
          (_DWORD)v18,
          (unsigned int)this[8],
          v7,
          (unsigned int)v26,
          0LL,
          (__int64)ppidl,
          (__int64)&v19,
          v17 != 0,
          (__int64)v8,
          (__int64)ItemPtr,
          v12,
          (__int64)v9);
      }
      DSA_Destroy(v8);
      CDSA_Base<int>::Destroy(&hdsa);
      DSA_Destroy(v9);
      SHRegCloseKeys(v26, v7);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v6;
}
