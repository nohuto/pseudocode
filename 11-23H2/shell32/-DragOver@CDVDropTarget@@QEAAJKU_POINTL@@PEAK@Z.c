/*
 * XREFs of ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801B1762
 * Callers:
 *     ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801B1FE0 (-DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800246A4 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800E0FC4 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1DEC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1801B2070 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x1801B23AA (-IListControl_GetItemState@@YA-AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z.c)
 *     ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x1801B250A (-IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801B25A0 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1801B2F06 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801B33C4 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801B392E (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1801B3C2C (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ??$DVDropTargetDragOver@AEAKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK00AEAJ1AEAPEAUIItem@@@Z @ 0x180363A70 (--$DVDropTargetDragOver@AEAKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK00AEAJ1AEAPE.c)
 *     ??$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataObject@@@Z @ 0x180363E9C (--$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataO.c)
 *     ?GetDropTargetForIItem@CDVDropTarget@@QEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x18036CEC4 (-GetDropTargetForIItem@CDVDropTarget@@QEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x180370270 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDVDropTarget::DragOver(CDVDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int *v4; // rdi
  unsigned int v6; // r13d
  __int64 v8; // rsi
  char *v9; // r15
  struct IItem **v10; // r12
  bool v11; // di
  struct IItem *v12; // rsi
  int (__fastcall *v13)(struct IItem *, void *, GUID *, struct IDataObject **); // rdi
  struct IItem *v14; // rdx
  __int64 v15; // rcx
  char *v16; // rdx
  CDefView *v17; // rcx
  unsigned int v18; // r9d
  int v19; // eax
  struct IDropTarget **v20; // rdx
  struct IDataObject *v21; // rax
  HGLOBAL v22; // rax
  void *v23; // rdi
  _OWORD *v24; // r8
  int *v25; // rax
  __int16 v26; // r12
  struct IDataObject *v27; // r13
  _DWORD *v28; // rax
  void *v29; // rdi
  __int64 v30; // rcx
  unsigned int v32; // [rsp+30h] [rbp-D0h]
  unsigned int v33; // [rsp+34h] [rbp-CCh]
  __int16 v34; // [rsp+34h] [rbp-CCh]
  int v36; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v37[1052]; // [rsp+54h] [rbp-ACh] BYREF
  struct IItem *v38; // [rsp+470h] [rbp+370h] BYREF
  int v39; // [rsp+478h] [rbp+378h]
  int v40; // [rsp+47Ch] [rbp+37Ch]
  unsigned int v41; // [rsp+480h] [rbp+380h] BYREF
  struct IDataObject *v42; // [rsp+488h] [rbp+388h] BYREF
  struct IDropTarget *v43[2]; // [rsp+490h] [rbp+390h] BYREF
  unsigned int v44; // [rsp+4A0h] [rbp+3A0h] BYREF
  struct _POINTL v45; // [rsp+4A8h] [rbp+3A8h] BYREF
  struct _POINTL v46; // [rsp+4B0h] [rbp+3B0h] BYREF
  struct _tagpropertykey v47; // [rsp+4B8h] [rbp+3B8h] BYREF

  v4 = a4;
  v6 = a2;
  v44 = a2;
  v46 = a3;
  LODWORD(v8) = 0;
  v33 = 0;
  v9 = (char *)this - 520;
  if ( !*(_QWORD *)this
    || !CDefView::IsSafeToDrop((CDefView *)(v9 + 464), *(struct IDataObject **)this, 0)
    || *((_DWORD *)this + 8)
    || !*((_QWORD *)v9 + 158) )
  {
    *v4 = 0;
    return 0LL;
  }
  if ( !(unsigned int)CDefView::_ShowingView((CDefView *)v9) )
    *v4 = 0;
  v32 = 1;
  v41 = 0;
  v45 = a3;
  (*(void (__fastcall **)(_QWORD, _QWORD, struct _POINTL *, __int64, struct _POINTL *))(**((_QWORD **)v9 + 158) + 112LL))(
    *((_QWORD *)v9 + 158),
    0LL,
    &v45,
    1LL,
    &v45);
  v40 = 0;
  v38 = 0LL;
  v39 = -1;
  (*(void (__fastcall **)(_QWORD, struct _POINTL *, __int64, struct IItem **))(**((_QWORD **)v9 + 158) + 120LL))(
    *((_QWORD *)v9 + 158),
    &v45,
    1LL,
    &v38);
  if ( v38 && (v9[864] & 1) != 0 && (IListControl_GetItemState(*((_QWORD *)v9 + 158), &v38) & 1) != 0 )
  {
    SafeRelease<IItem>((__int64 *)&v38);
    v39 = -1;
  }
  if ( (v6 & 0x13) == 0 )
  {
    v6 |= 1u;
    v44 = v6;
  }
  v10 = (struct IItem **)((char *)this + 8);
  if ( !*((_DWORD *)this + 6)
    || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)&v38, (CDVDropTarget *)((char *)this + 8)) )
  {
    SetLCITEM(v38, v39, (CDVDropTarget *)((char *)this + 8));
    v11 = 0;
    v43[0] = 0LL;
    if ( *v10 )
    {
      CDVDropTarget::GetDropTargetForIItem(this, *v10, v43);
      if ( v43[0] )
        goto LABEL_30;
      if ( (int)CDefView::GetGroupBy((CDefView *)(v9 + 8), &v47, 0LL) >= 0 )
      {
        if ( (unsigned int)operator==(&v47.fmtid, &PKEY_ItemSearchLocation) )
        {
          v42 = 0LL;
          if ( (*(int (__fastcall **)(struct IItem *, GUID *, struct IDataObject **))(*(_QWORD *)*v10 + 80LL))(
                 *v10,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v42) >= 0 )
          {
            CDVDropTarget::GetDropTargetForIItem(this, (struct IItem *)v42, v43);
            v11 = v43[0] != 0LL;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v42);
        }
        else if ( (unsigned int)operator==(&v47.fmtid, &PKEY_Home_Grouping) )
        {
          v42 = 0LL;
          v12 = *v10;
          v13 = *(int (__fastcall **)(struct IItem *, void *, GUID *, struct IDataObject **))(*(_QWORD *)*v10 + 72LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v42);
          if ( v13(v12, &unk_18073C118, &GUID_000214e6_0000_0000_c000_000000000046, &v42) < 0
            || ((int (__fastcall *)(struct IDataObject *, _QWORD, GUID *, struct IDropTarget **))v42->lpVtbl->EnumFormatEtc)(
                 v42,
                 *((_QWORD *)v9 + 86),
                 &GUID_00000122_0000_0000_c000_000000000046,
                 v43) < 0 )
          {
            v11 = 0;
          }
          else
          {
            v11 = 1;
            FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto<IDataObject * &>(this);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v42);
        }
      }
      if ( v43[0] )
      {
LABEL_30:
        v33 = 1;
      }
      else
      {
        SafeRelease<IItem>((__int64 *)this + 1);
        *((_DWORD *)this + 4) = -1;
      }
    }
    if ( !*((_DWORD *)this + 6)
      || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)(v9 + 760), (CDVDropTarget *)((char *)this + 8)) )
    {
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      SetLCITEM(*v10, *((_DWORD *)this + 4), (struct tagLCITEM *)(v9 + 760));
      v14 = *v10;
      LODWORD(v8) = 0;
      if ( *v10 )
      {
        *((struct IDropTarget **)this + 5) = v43[0];
        v43[0] = 0LL;
      }
      else
      {
        v15 = *((_QWORD *)v9 + 97);
        *((_QWORD *)this + 5) = v15;
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
          v14 = *v10;
        }
      }
      if ( !v14 || (v16 = (char *)this + 8, v11) )
        v16 = 0LL;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v9 + 158) + 128LL))(*((_QWORD *)v9 + 158), v16);
      v17 = (CDefView *)v9;
      if ( *((_QWORD *)this + 5) )
      {
        v41 = *a4;
        CDefView::_AlterEffect((CDefView *)v9, v6, &v41, 1u);
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
                *((_QWORD *)this + 5),
                *(_QWORD *)this,
                v6,
                a3,
                &v41);
        v18 = 2;
        v17 = (CDefView *)v9;
      }
      else
      {
        v18 = 3;
      }
      CDefView::_AlterEffect(v17, v6, &v41, v18);
      *((_DWORD *)this + 7) = *v10 == 0LL;
      goto LABEL_49;
    }
    v4 = a4;
    LODWORD(v8) = 0;
  }
  if ( *((_DWORD *)this + 15) == v6 || !*((_QWORD *)this + 5) )
  {
    v41 = *((_DWORD *)this + 14);
    v32 = 0;
  }
  else
  {
    v41 = *v4;
    CDefView::_AlterEffect((CDefView *)v9, v6, &v41, 1u);
    v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
            *((_QWORD *)this + 5),
            v6,
            a3,
            &v41);
    CDefView::_AlterEffect((CDefView *)v9, v6, &v41, 2u);
  }
LABEL_49:
  SafeRelease<IItem>((__int64 *)&v38);
  v39 = -1;
  if ( (unsigned int)CDefView::_IsInsertMarkView((CDefView *)v9) )
  {
    *(_OWORD *)v43 = 0LL;
    v19 = -2147467259;
    if ( *((_DWORD *)this + 7) && v41 )
      v19 = (*(__int64 (__fastcall **)(_QWORD, struct _POINTL *, struct IDropTarget **))(**((_QWORD **)v9 + 158) + 136LL))(
              *((_QWORD *)v9 + 158),
              &v45,
              v43);
    v20 = v43;
    if ( v19 < 0 )
      v20 = 0LL;
    (*(void (__fastcall **)(_QWORD, struct IDropTarget **))(**((_QWORD **)v9 + 158) + 144LL))(
      *((_QWORD *)v9 + 158),
      v20);
    SafeRelease<IItem>((__int64 *)v43);
    LODWORD(v43[1]) = -1;
    if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v9 + 8))
      && GetKeyState(18) >= 0
      && GetKeyState(16) >= 0
      && GetKeyState(17) >= 0 )
    {
      v21 = *(struct IDataObject **)this;
      v42 = *(struct IDataObject **)this;
      if ( v33 )
      {
        RemoveDescriptionFromDataObject(v21, (unsigned __int16)g_cfDropDescription);
      }
      else
      {
        v8 = 8LL;
        v36 = 8;
        memset_0(v37, 0, 0x410uLL);
        v34 = g_cfDropDescription;
        v22 = GlobalAlloc(0x40u, 0x414uLL);
        v23 = v22;
        if ( v22 )
        {
          v24 = v22;
          v25 = &v36;
          do
          {
            *v24 = *(_OWORD *)v25;
            v24[1] = *((_OWORD *)v25 + 1);
            v24[2] = *((_OWORD *)v25 + 2);
            v24[3] = *((_OWORD *)v25 + 3);
            v24[4] = *((_OWORD *)v25 + 4);
            v24[5] = *((_OWORD *)v25 + 5);
            v24[6] = *((_OWORD *)v25 + 6);
            v24 += 8;
            *(v24 - 1) = *((_OWORD *)v25 + 7);
            v25 += 32;
            --v8;
          }
          while ( v8 );
          *v24 = *(_OWORD *)v25;
          *((_DWORD *)v24 + 4) = v25[4];
          if ( (int)DataObj_SetGlobalWithIndex(v42, v34, v23) < 0 )
            GlobalFree(v23);
        }
        else
        {
          LODWORD(v8) = 0;
        }
      }
    }
  }
  *((_DWORD *)this + 15) = v6;
  *((_DWORD *)this + 14) = v41;
  DefViewTelemetry::DVDropTargetDragOver<unsigned long &,unsigned long &,unsigned long &,long &,long &,IItem * &>(
    (_DWORD)a4,
    (_DWORD)this + 56,
    (unsigned int)&v44,
    (unsigned int)&v46,
    (__int64)&v46.y,
    (__int64)this + 8);
  *a4 = v41 | 0x80000000;
  LOBYTE(v8) = *((_QWORD *)this + 5) == *((_QWORD *)v9 + 97);
  v26 = g_cfDisableDragText;
  v27 = *(struct IDataObject **)this;
  v28 = GlobalAlloc(0x40u, 4uLL);
  v29 = v28;
  if ( v28 )
  {
    *v28 = v8;
    if ( (int)DataObj_SetGlobalWithIndex(v27, v26, v28) < 0 )
      GlobalFree(v29);
  }
  v30 = *((_QWORD *)v9 + 129);
  if ( v30 )
  {
    v46 = a3;
    (*(void (__fastcall **)(__int64, struct _POINTL *, _QWORD))(*(_QWORD *)v30 + 40LL))(v30, &v46, *a4);
  }
  *((_DWORD *)this + 6) = 1;
  return v32;
}
