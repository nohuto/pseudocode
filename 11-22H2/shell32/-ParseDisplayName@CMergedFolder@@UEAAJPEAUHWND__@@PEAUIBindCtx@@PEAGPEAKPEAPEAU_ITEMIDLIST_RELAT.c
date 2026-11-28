/*
 * XREFs of ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1801C3BD0
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180175270 (-ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180024748 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180049038 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18005BA08 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     GetParentAndChildIDListFromItem @ 0x1800DB5AC (GetParentAndChildIDListFromItem.c)
 *     Pidl_Set @ 0x1800DF1D8 (Pidl_Set.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1801A0C22 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801C452E (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1801C4C90 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C50BC (-_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1801C5264 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1803EE6E8 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x180457F7C (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::ParseDisplayName(
        CMergedFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  struct _ITEMIDLIST_RELATIVE **v7; // rsi
  CMergedFolder *v10; // rcx
  int Segment; // ebx
  int v12; // r15d
  unsigned int v13; // r13d
  signed int i; // r14d
  struct _DPA *v15; // rcx
  struct IUnknown **Ptr; // rax
  struct IUnknown **v17; // r13
  struct IBindCtx *v18; // r9
  HWND v19; // rsi
  unsigned int v20; // r14d
  signed int v21; // r14d
  HWND v22; // rsi
  struct _DPA *v23; // rcx
  PVOID v24; // rdx
  struct IBindCtx *v25; // r9
  struct _ITEMID_CHILD *v26; // rax
  struct IBindCtx *v27; // rcx
  CMergedFolder *v28; // rcx
  unsigned __int16 *v29; // r14
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  HWND v32; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v33; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v34; // [rsp+58h] [rbp-A8h]
  struct CMergedFldrNamespace *v35; // [rsp+60h] [rbp-A0h] BYREF
  struct _ITEMID_CHILD *v36; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  struct _ITEMID_CHILD *v38; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMID_CHILD *v39; // [rsp+80h] [rbp-80h] BYREF
  struct _ITEMIDLIST_RELATIVE **v40; // [rsp+88h] [rbp-78h] BYREF
  struct _ITEMIDLIST_RELATIVE *v41; // [rsp+90h] [rbp-70h] BYREF
  struct IBindCtx *v42; // [rsp+98h] [rbp-68h] BYREF
  struct IUnknown *v43; // [rsp+A0h] [rbp-60h] BYREF
  void *v44; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v45[264]; // [rsp+B0h] [rbp-50h] BYREF

  v7 = a6;
  v32 = a2;
  v33 = a4;
  *a6 = 0LL;
  v40 = a6;
  v34 = a7;
  Segment = NextSegment((const unsigned __int16 **)&v33, v45, 0x104uLL, 1);
  if ( Segment < 0 )
    return (unsigned int)Segment;
  v42 = 0LL;
  if ( v33 )
    CMergedFolder::_CreateFolderBindCtx(v10, a3, &v42);
  v12 = 0;
  v31 = 1;
  v38 = 0LL;
  v13 = 1;
  if ( (int)GetObjectFromBindCtx(a3, L"ParentFolder", &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v43) < 0 )
  {
    if ( (int)GetObjectFromBindCtx(a3, L"MergedFolderChildItem", &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v44) < 0 )
      goto LABEL_26;
    if ( (int)GetParentAndChildIDListFromItem(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v44,
                (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                &v41,
                (LPVOID *)&v39) >= 0 )
    {
      v19 = v32;
      v13 = 0;
      v20 = 0;
      do
      {
        if ( (int)CMergedFolder::_GetSubPidl(this, v39, v20, &v31, 0LL, &v36, &v35) < 0 )
          break;
        v12 = (*(__int64 (__fastcall **)(CMergedFolder *, struct CMergedFldrNamespace *, HWND, struct IBindCtx *, unsigned __int16 *, LPVOID *))(*(_QWORD *)this + 192LL))(
                this,
                v35,
                v19,
                a3,
                v45,
                &pv);
        if ( v12 >= 0 )
        {
          Segment = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pv, v31, 0, &v38);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v36);
        ++v20;
      }
      while ( Segment >= 0 );
      CoTaskMemFree(v39);
      (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v41 + 16LL))(v41);
      v7 = v40;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v44 + 16LL))(v44);
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      v15 = (struct _DPA *)*((_QWORD *)this + 12);
      if ( !v15 )
        break;
      Ptr = (struct IUnknown **)DPA_GetPtr(v15, i);
      v17 = Ptr;
      if ( !Ptr )
        break;
      if ( (unsigned int)SHIsSameObject(v43, *Ptr) )
      {
        v18 = a3;
        if ( v42 )
          v18 = v42;
        v12 = (*(__int64 (__fastcall **)(CMergedFolder *, struct IUnknown **, HWND, struct IBindCtx *, unsigned __int16 *, LPVOID *))(*(_QWORD *)this + 192LL))(
                this,
                v17,
                v32,
                v18,
                v45,
                &pv);
        if ( v12 >= 0 )
        {
          v13 = 0;
          Segment = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pv, i, 0, &v38);
          CoTaskMemFree(pv);
          goto LABEL_15;
        }
      }
    }
    v13 = v31;
LABEL_15:
    ((void (__fastcall *)(struct IUnknown *))v43->lpVtbl->Release)(v43);
  }
  if ( v13 )
  {
LABEL_26:
    v21 = 0;
    if ( Segment >= 0 )
    {
      v22 = v32;
      do
      {
        v23 = (struct _DPA *)*((_QWORD *)this + 12);
        if ( !v23 )
          break;
        v24 = DPA_GetPtr(v23, v21);
        if ( !v24 )
          break;
        v25 = a3;
        if ( v42 )
          v25 = v42;
        v12 = (*(__int64 (__fastcall **)(CMergedFolder *, PVOID, HWND, struct IBindCtx *, unsigned __int16 *, struct _ITEMID_CHILD **))(*(_QWORD *)this + 192LL))(
                this,
                v24,
                v22,
                v25,
                v45,
                &v39);
        if ( v12 >= 0 )
        {
          Segment = CMergedFolder::_WrapAddIDList(this, v39, v21, 0, &v38);
          CoTaskMemFree(v39);
        }
        ++v21;
      }
      while ( Segment >= 0 );
      v7 = v40;
    }
  }
  v26 = v38;
  if ( v38 )
  {
    CMergedFolder::_AddAllOtherNameSpacesIfNeeded(this, &v38);
    v26 = v38;
  }
  v27 = v42;
  *v7 = v26;
  if ( v27 )
    ((void (__fastcall *)(struct IBindCtx *))v27->lpVtbl->Release)(v27);
  if ( *v7 )
  {
    if ( (unsigned int)BindCtx_ContainsObject(a3, L"File System Bind Data") )
      CMergedFolder::_SetSimple(v28, v7);
  }
  else
  {
    if ( Segment < 0 )
      v12 = Segment;
    Segment = v12;
  }
  if ( Segment >= 0 )
  {
    v29 = v33;
    if ( v33 )
    {
      Segment = (*(__int64 (__fastcall **)(CMergedFolder *, struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, GUID *, struct _ITEMIDLIST_RELATIVE ***))(*(_QWORD *)this + 40LL))(
                  this,
                  *v7,
                  a3,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v40);
      if ( Segment < 0 )
        goto LABEL_52;
      Segment = (*((__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE **, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))*v40
                 + 3))(
                  v40,
                  v32,
                  a3,
                  v29,
                  0LL,
                  &v41,
                  v34);
      if ( Segment >= 0 )
        Segment = _ILCombineAndFree((ITEMIDLIST *)*v7, (ITEMIDLIST *)v41, v7);
      (*((void (__fastcall **)(struct _ITEMIDLIST_RELATIVE **))*v40 + 2))(v40);
      if ( Segment < 0 )
LABEL_52:
        Pidl_Set((volatile __int64 *)v7, 0LL);
    }
    else if ( v34 && *v34 )
    {
      v41 = *v7;
      (*(void (__fastcall **)(CMergedFolder *, __int64, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)this + 72LL))(
        this,
        1LL,
        &v41,
        v34);
    }
  }
  return (unsigned int)Segment;
}
