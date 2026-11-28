/*
 * XREFs of ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x180486A24
 * Callers:
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180485960 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18005DD74 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z @ 0x180485E30 (-_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x180485F64 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z @ 0x1804866D8 (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@P.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CPreviewTitleAreaWorkItem::_ExtractNullSelection(CPreviewTitleAreaWorkItem *this, unsigned int a2)
{
  unsigned int i; // edi
  __int64 v5; // rax
  int v6; // eax
  struct IPropertyDescriptionList *v7; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyStore *v8; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyDescription *v9; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  struct IPropertyStoreCache *v11; // [rsp+50h] [rbp-30h] BYREF
  struct IPropertyDescription *v12; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v13[2]; // [rsp+60h] [rbp-20h] BYREF
  int v14; // [rsp+70h] [rbp-10h]

  v8 = 0LL;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 18), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v11 = 0LL;
    if ( !*((_QWORD *)this + 8)
      || (v11 = 0LL,
          (int)CMarshaledInterface::_Unmarshal(
                 (CPreviewTitleAreaWorkItem *)((char *)this + 64),
                 &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                 (void **)&v11,
                 1) >= 0) )
    {
      if ( (*(int (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)ppv + 64LL))(
             ppv,
             96LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v8) >= 0 )
      {
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 16),
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v7) >= 0 )
        {
          for ( i = 0; i < 2; ++i )
          {
            if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v7->lpVtbl->GetAt)(
                   v7,
                   i,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v9) >= 0 )
            {
              if ( ((int (__fastcall *)(struct IPropertyDescription *, _QWORD *))v9->lpVtbl->GetPropertyKey)(v9, v13) >= 0 )
              {
                if ( v14 != 12 )
                  goto LABEL_14;
                v5 = *(_QWORD *)&PKEY_FileCount.fmtid.Data1 - v13[0];
                if ( *(_QWORD *)&PKEY_FileCount.fmtid.Data1 == v13[0] )
                  v5 = *(_QWORD *)PKEY_FileCount.fmtid.Data4 - v13[1];
                if ( v5 )
LABEL_14:
                  v6 = CPreviewTitleAreaWorkItem::_AddToPropArray(this, v8, v9, v11);
                else
                  v6 = CPreviewTitleAreaWorkItem::_AddFileCount(this, a2);
                if ( v6 >= 0 )
                  ++*((_DWORD *)this + 22);
              }
              ((void (__fastcall *)(struct IPropertyDescription *))v9->lpVtbl->Release)(v9);
            }
          }
          ((void (__fastcall *)(struct IPropertyDescriptionList *))v7->lpVtbl->Release)(v7);
        }
        v12 = 0LL;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&v12) >= 0 )
          CPreviewTitleAreaWorkItem::_AddToPropArray(this, v8, v12, v11);
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 15),
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v7) >= 0 )
        {
          CPreviewTitleAreaWorkItem::_AddListToPropArray(this, v8, v7, v11);
          ((void (__fastcall *)(struct IPropertyDescriptionList *))v7->lpVtbl->Release)(v7);
        }
        ((void (__fastcall *)(struct IPropertyStore *))v8->lpVtbl->Release)(v8);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v11);
  }
}
