/*
 * XREFs of ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803E0250
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18006BBB4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B01D4 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x1801B0376 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x1801B0484 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801B587A (-_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180322498 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1803DF5B8 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1803E0A50 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CItemThumbnail::Draw(CItemThumbnail *this, HDC a2, const struct tagRECT *a3, int a4)
{
  __int64 v6; // rcx
  int ContentBounds; // edi
  __int64 v8; // r8
  int v9; // ecx
  int v10; // edx
  int *v11; // rax
  int v12; // esi
  int v13; // r12d
  LONG v14; // r14d
  LONG v15; // r15d
  int v16; // r13d
  int v17; // eax
  __int64 v18; // r8
  int left; // esi
  LONG right; // edi
  int v21; // eax
  _QWORD **ItemPtr; // rax
  const ITEMIDLIST *v23; // rdi
  int v25; // [rsp+30h] [rbp-D0h]
  int v26; // [rsp+34h] [rbp-CCh]
  int v27; // [rsp+38h] [rbp-C8h]
  unsigned int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h]
  LONG v30; // [rsp+44h] [rbp-BCh] BYREF
  LONG v31; // [rsp+48h] [rbp-B8h] BYREF
  int v32; // [rsp+4Ch] [rbp-B4h]
  int v33; // [rsp+50h] [rbp-B0h]
  struct tagSIZE v34; // [rsp+58h] [rbp-A8h]
  HDC v35; // [rsp+60h] [rbp-A0h]
  const struct tagRECT *v36; // [rsp+68h] [rbp-98h]
  __int128 v37; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+80h] [rbp-80h]
  struct _tagpropertykey v39; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v40[6]; // [rsp+B0h] [rbp-50h] BYREF
  HDC v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+D0h] [rbp-30h]
  int v43; // [rsp+D4h] [rbp-2Ch]
  int v44; // [rsp+D8h] [rbp-28h]
  int v45; // [rsp+DCh] [rbp-24h]
  int v46; // [rsp+E8h] [rbp-18h]
  int v47; // [rsp+ECh] [rbp-14h]
  int v48; // [rsp+F0h] [rbp-10h]
  void *ppvItem; // [rsp+110h] [rbp+10h] BYREF
  int i[2]; // [rsp+118h] [rbp+18h] BYREF
  struct IImageList2 *v51; // [rsp+120h] [rbp+20h] BYREF
  struct tagRECT v52; // [rsp+128h] [rbp+28h] BYREF
  tagRECT rc; // [rsp+138h] [rbp+38h] BYREF
  __int128 v54; // [rsp+148h] [rbp+48h] BYREF
  int v55; // [rsp+158h] [rbp+58h]
  struct _tagpropertykey v56; // [rsp+15Ch] [rbp+5Ch]

  v29 = a4;
  v36 = a3;
  v35 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ItemThumbnail_Draw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  ContentBounds = CItemThumbnail::GetContentBounds(this, a3, &v52);
  if ( ContentBounds >= 0 )
  {
    v9 = (int)(float)((float)((float)(v52.right - v52.left) * 0.00390625) * (float)*((int *)this + 10));
    v33 = v9;
    v10 = (int)(float)((float)((float)(v52.bottom - v52.top) * 0.00390625) * (float)*((int *)this + 11));
    v32 = v10;
    v11 = (int *)*((_QWORD *)this + 10);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    v27 = v12;
    v13 = v12 - 1;
    v14 = v52.right - v52.left - (v12 - 1) * v9;
    v34.cx = v14;
    v15 = v52.bottom - v52.top - (v12 - 1) * v10;
    v34.cy = v15;
    v51 = 0LL;
    ContentBounds = CThumbnailLookupTable::GetGangedImageList(
                      *((CThumbnailLookupTable **)this + 2),
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v51);
    v16 = 0;
    if ( ContentBounds >= 0 )
    {
      v26 = 0;
      v25 = 0;
      do
      {
        if ( v16 >= v12 )
          break;
        v17 = v16;
        if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
          v17 = v13;
        i[0] = v17;
        LODWORD(ppvItem) = *(_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 10), v17);
        if ( (*((_BYTE *)this + 56) & 8) == 0
          || (int)CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), 0, v18, &v28) < 0
          || !CThumbnailLookupTable::IsDrawingSystemIcon(
                *((CThumbnailLookupTable **)this + 2),
                (unsigned int)ppvItem,
                v28) )
        {
          ContentBounds = CItemThumbnail::_GetImageScaledRect(this, v51, (unsigned int)ppvItem, v34, &rc);
          if ( ContentBounds >= 0 )
          {
            if ( !v29 || *((_DWORD *)this + 7) )
            {
              right = rc.right;
              left = rc.left;
            }
            else
            {
              left = v14 - rc.right + rc.left;
              rc.left = left;
              right = v14;
              rc.right = v14;
            }
            if ( !*((_DWORD *)this + 7) )
            {
              OffsetRect(&rc, v26, v15 + rc.top + v25 - rc.bottom);
              right = rc.right;
              left = rc.left;
            }
            memset_0(v40, 0, 0x58uLL);
            v40[0] = 88;
            v40[4] = (_DWORD)ppvItem;
            v41 = v35;
            v42 = left + v36->left;
            v43 = rc.top + v36->top;
            v44 = right - left;
            v45 = rc.bottom - rc.top;
            v46 = -16777216;
            v47 = -16777216;
            v21 = 393217;
            if ( *((_DWORD *)this + 6) )
              v21 = 425985;
            v48 = v21;
            ItemPtr = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 10), i[0]);
            v23 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD *))(*ItemPtr[1] + 24LL))(ItemPtr[1]);
            if ( v23 )
            {
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
              if ( SHCreateItemWithParent(
                     0LL,
                     *((IShellFolder **)this + 9),
                     v23,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &ppvItem) >= 0 )
              {
                v54 = PKEY_AppUserModel_HostEnvironment;
                v55 = 14;
                v56 = PKEY_Tile_Background;
                *(_QWORD *)i = 0LL;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            (__int64)i,
                            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem,
                            1u,
                            (__int64)&v54,
                            2u) >= 0 )
                {
                  v37 = PKEY_AppUserModel_HostEnvironment;
                  v38 = 14;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(i, &v37, &v30) >= 0
                    && (unsigned int)(v30 - 1) <= 1 )
                  {
                    v39 = PKEY_Tile_Background;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                i,
                                (__int128 *)&v39,
                                &v31) >= 0 )
                    {
                      v46 = (unsigned __int8)v31 | (BYTE2(v31) << 16) | v31 & 0xFF00;
                      v48 &= ~1u;
                    }
                  }
                }
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)i);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
            }
            ContentBounds = ((__int64 (__fastcall *)(struct IImageList2 *, _DWORD *))v51->lpVtbl->Draw)(v51, v40);
            v12 = v27;
          }
        }
        ++v16;
        --v13;
        v25 += v32;
        v26 += v33;
      }
      while ( ContentBounds >= 0 );
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v51);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_ItemThumbnail_Draw_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)&rc);
  return (unsigned int)ContentBounds;
}
