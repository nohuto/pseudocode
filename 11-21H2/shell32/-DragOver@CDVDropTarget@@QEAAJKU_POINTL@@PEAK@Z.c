/*
 * XREFs of ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180224844
 * Callers:
 *     ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x180224FD0 (-DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800EB4A0 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1801637C0 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x180163990 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x180229BE4 (-IListControl_GetItemState@@YA-AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18022ABC4 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x18022ABE8 (-IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x18022B368 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x18022F2EC (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x180231714 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x180231D9C (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1802373E4 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x18023BAA8 (-_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18023F124 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x18024321C (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x180244B34 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDVDropTarget::DragOver(CDVDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int *v4; // rdi
  unsigned int v6; // r13d
  char *v8; // r15
  const struct tagLCITEM *v9; // rsi
  char v10; // r13
  struct IItem **v11; // r12
  struct IItem *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  struct IItem *v15; // rsi
  int (__fastcall *v16)(struct IItem *, void *, GUID *, struct IItem **); // rdi
  unsigned __int64 v17; // rdx
  unsigned __int8 v18; // cl
  __int64 v19; // rcx
  FavoritesTelemetry *v20; // rax
  unsigned int v21; // esi
  unsigned int *v22; // rdi
  struct IItem *v23; // rdx
  __int64 v24; // rcx
  char *v25; // rdx
  unsigned int v26; // r9d
  int v27; // eax
  struct IItem **v28; // rdx
  unsigned int v29; // eax
  __int64 v30; // rcx
  int v33; // [rsp+34h] [rbp-CCh]
  int Src; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v36[1052]; // [rsp+44h] [rbp-BCh] BYREF
  struct IDropTarget *v37; // [rsp+460h] [rbp+360h] BYREF
  struct IItem *v38; // [rsp+468h] [rbp+368h] BYREF
  int v39; // [rsp+470h] [rbp+370h]
  unsigned int v40; // [rsp+478h] [rbp+378h] BYREF
  BOOL v41; // [rsp+480h] [rbp+380h] BYREF
  struct IItem *v42[2]; // [rsp+488h] [rbp+388h] BYREF
  struct _POINTL v43; // [rsp+498h] [rbp+398h] BYREF
  struct _tagpropertykey v44; // [rsp+4A0h] [rbp+3A0h] BYREF

  v4 = a4;
  v6 = a2;
  v33 = 0;
  v8 = (char *)this - 464;
  if ( !*(_QWORD *)this
    || !CDefView::IsSafeToDrop((CDVDropTarget *)((char *)this - 464), *(struct IDataObject **)this, 0)
    || *((_DWORD *)this + 8)
    || !*((_QWORD *)v8 + 155) )
  {
    *v4 = 0;
    return 0LL;
  }
  if ( !(unsigned int)CDefView::_ShowingView((CDefView *)v8) )
    *v4 = 0;
  v41 = 1;
  v40 = 0;
  v43 = a3;
  (*(void (__fastcall **)(_QWORD, _QWORD, struct _POINTL *, __int64, struct _POINTL *))(**((_QWORD **)v8 + 155) + 112LL))(
    *((_QWORD *)v8 + 155),
    0LL,
    &v43,
    1LL,
    &v43);
  (*(void (__fastcall **)(_QWORD, struct _POINTL *, __int64, struct IItem **))(**((_QWORD **)v8 + 155) + 120LL))(
    *((_QWORD *)v8 + 155),
    &v43,
    1LL,
    &v38);
  if ( v38 && (v8[808] & 1) != 0 && (IListControl_GetItemState(*((_QWORD *)v8 + 155), &v38) & 1) != 0 )
  {
    SafeRelease<IItem>((__int64 *)&v38);
    v39 = -1;
  }
  v9 = (CDVDropTarget *)((char *)this + 8);
  if ( !*((_DWORD *)this + 6)
    || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)&v38, (CDVDropTarget *)((char *)this + 8)) )
  {
    SetLCITEM(v38, v39, (CDVDropTarget *)((char *)this + 8));
    v10 = 0;
    v37 = 0LL;
    v11 = (struct IItem **)((char *)this + 8);
    v12 = (struct IItem *)*((_QWORD *)this + 1);
    if ( v12 )
    {
      CDVDropTarget::_GetDropTargetForIItem(this, v12, &v37);
      if ( v37 )
        goto LABEL_35;
      if ( (int)CDefView::GetGroupBy((CDefView *)(v8 + 8), &v44, 0LL) >= 0 )
      {
        if ( v44.pid != 100 )
          goto LABEL_24;
        v13 = *(_QWORD *)&v44.fmtid.Data1 - PKEY_ItemSearchLocation;
        if ( *(_QWORD *)&v44.fmtid.Data1 == PKEY_ItemSearchLocation )
          v13 = *(_QWORD *)v44.fmtid.Data4 + 0x5C87A9BF576A9C67LL;
        if ( v13 )
        {
LABEL_24:
          if ( v44.pid == 2 )
          {
            v14 = *(_QWORD *)&v44.fmtid.Data1 - PKEY_Home_Grouping;
            if ( *(_QWORD *)&v44.fmtid.Data1 == PKEY_Home_Grouping )
              v14 = *(_QWORD *)v44.fmtid.Data4 - 0x29FD28CAC3E332ABLL;
            if ( !v14 )
            {
              v42[0] = 0LL;
              v15 = *v11;
              v16 = *(int (__fastcall **)(struct IItem *, void *, GUID *, struct IItem **))(*(_QWORD *)*v11 + 72LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v42);
              if ( v16(v15, &unk_1806A8B58, &GUID_000214e6_0000_0000_c000_000000000046, v42) >= 0
                && (*(int (__fastcall **)(struct IItem *, _QWORD, GUID *, struct IDropTarget **))(*(_QWORD *)v42[0]
                                                                                                + 64LL))(
                     v42[0],
                     *((_QWORD *)v8 + 79),
                     &GUID_00000122_0000_0000_c000_000000000046,
                     &v37) >= 0 )
              {
                v10 = 1;
                if ( FavoritesTelemetry::IsEnabled(v18, v17) )
                {
                  v20 = (FavoritesTelemetry *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                                v19,
                                                _lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
                  FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(v20, *(struct IDataObject **)this);
                }
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v42);
              v9 = (CDVDropTarget *)((char *)this + 8);
            }
          }
        }
        else
        {
          v42[0] = 0LL;
          if ( (*(int (__fastcall **)(struct IItem *, GUID *, struct IItem **))(*(_QWORD *)*v11 + 80LL))(
                 *v11,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 v42) >= 0 )
          {
            CDVDropTarget::_GetDropTargetForIItem(this, v42[0], &v37);
            if ( v37 )
              v10 = 1;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v42);
        }
      }
      if ( v37 )
      {
LABEL_35:
        v33 = 1;
      }
      else
      {
        SafeRelease<IItem>((__int64 *)this + 1);
        *((_DWORD *)this + 4) = -1;
      }
    }
    if ( !*((_DWORD *)this + 6) || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)(v8 + 704), v9) )
    {
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      SetLCITEM(*v11, *((_DWORD *)this + 4), (struct tagLCITEM *)(v8 + 704));
      v23 = *v11;
      if ( *v11 )
      {
        *((_QWORD *)this + 5) = v37;
        v37 = 0LL;
      }
      else
      {
        v24 = *((_QWORD *)v8 + 90);
        *((_QWORD *)this + 5) = v24;
        if ( v24 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
          v23 = (struct IItem *)*((_QWORD *)this + 1);
        }
      }
      if ( !v23 || v10 )
        v25 = 0LL;
      else
        v25 = (char *)this + 8;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v8 + 155) + 128LL))(*((_QWORD *)v8 + 155), v25);
      v22 = a4;
      v6 = a2;
      if ( *((_QWORD *)this + 5) )
      {
        v40 = *a4;
        CDefView::_AlterEffect((CDefView *)v8, a2, &v40, 1u);
        v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
                *((_QWORD *)this + 5),
                *(_QWORD *)this,
                a2,
                a3,
                &v40);
        v26 = 2;
      }
      else
      {
        v26 = 3;
        v21 = v41;
      }
      CDefView::_AlterEffect((CDefView *)v8, a2, &v40, v26);
      *((_DWORD *)this + 7) = *v11 == 0LL;
      goto LABEL_56;
    }
    v4 = a4;
    v6 = a2;
  }
  if ( *((_DWORD *)this + 15) == v6 || !*((_QWORD *)this + 5) )
  {
    v40 = *((_DWORD *)this + 14);
    v21 = 0;
  }
  else
  {
    v40 = *v4;
    CDefView::_AlterEffect((CDefView *)v8, v6, &v40, 1u);
    v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
            *((_QWORD *)this + 5),
            v6,
            a3,
            &v40);
    CDefView::_AlterEffect((CDefView *)v8, v6, &v40, 2u);
  }
  v22 = a4;
LABEL_56:
  SafeRelease<IItem>((__int64 *)&v38);
  v39 = -1;
  if ( (unsigned int)CDefView::_IsInsertMarkView((CDefView *)v8) )
  {
    *(_OWORD *)v42 = 0LL;
    v27 = -2147467259;
    if ( *((_DWORD *)this + 7) && v40 )
      v27 = (*(__int64 (__fastcall **)(_QWORD, struct _POINTL *, struct IItem **))(**((_QWORD **)v8 + 155) + 136LL))(
              *((_QWORD *)v8 + 155),
              &v43,
              v42);
    v28 = v42;
    if ( v27 < 0 )
      v28 = 0LL;
    (*(void (__fastcall **)(_QWORD, struct IItem **))(**((_QWORD **)v8 + 155) + 144LL))(*((_QWORD *)v8 + 155), v28);
    SafeRelease<IItem>((__int64 *)v42);
    LODWORD(v42[1]) = -1;
    if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v8 + 8))
      && GetKeyState(18) >= 0
      && GetKeyState(16) >= 0
      && GetKeyState(17) >= 0 )
    {
      if ( v33 )
      {
        RemoveDescriptionFromDataObject(*(struct IDataObject **)this, (unsigned __int16)g_cfDropDescription);
      }
      else
      {
        Src = 8;
        memset_0(v36, 0, 0x410uLL);
        DataObj_SetBlob(*(struct IDataObject **)this, (unsigned __int16)g_cfDropDescription, &Src, 0x414uLL);
      }
    }
  }
  *((_DWORD *)this + 15) = v6;
  v29 = v40;
  *((_DWORD *)this + 14) = v40;
  *v22 = v29 | 0x80000000;
  v41 = *((_QWORD *)this + 5) == *((_QWORD *)v8 + 90);
  DataObj_SetBlob(*(struct IDataObject **)this, (unsigned __int16)g_cfDisableDragText, &v41, 4uLL);
  v30 = *((_QWORD *)v8 + 122);
  if ( v30 )
  {
    v42[0] = (struct IItem *)a3;
    (*(void (__fastcall **)(__int64, struct IItem **, _QWORD))(*(_QWORD *)v30 + 40LL))(v30, v42, *v22);
  }
  *((_DWORD *)this + 6) = 1;
  return v21;
}
