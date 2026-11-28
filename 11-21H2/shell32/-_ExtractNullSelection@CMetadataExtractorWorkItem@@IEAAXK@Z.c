/*
 * XREFs of ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x180483104
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180481110 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x18004C880 (--$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18005DD74 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z @ 0x180481EB0 (-_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180481FF0 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x1804828F0 (-_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMetadataExtractorWorkItem::_ExtractNullSelection(CMetadataExtractorWorkItem *this, unsigned int a2)
{
  unsigned int i; // edi
  __int64 v5; // rax
  int v6; // eax
  struct IPropertyDescriptionList *v7; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyStore *v8; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStoreCache *v9; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  struct IPropertyDescription *v11; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v12[2]; // [rsp+58h] [rbp-28h] BYREF
  int v13; // [rsp+68h] [rbp-18h]

  v8 = 0LL;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 19), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v9 = 0LL;
    if ( (!*((_QWORD *)this + 8)
       || (int)CMarshaledInterface::_Unmarshal(
                 (CMetadataExtractorWorkItem *)((char *)this + 64),
                 &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                 (void **)&v9,
                 1) >= 0)
      && (*(int (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)ppv + 64LL))(
           ppv,
           96LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v8) >= 0 )
    {
      if ( PSGetPropertyDescriptionListFromString(
             *((LPCWSTR *)this + 17),
             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             (void **)&v7) >= 0 )
      {
        for ( i = 0; i < 2; ++i )
        {
          if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v7->lpVtbl->GetAt)(
                 v7,
                 i,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v11) >= 0 )
          {
            if ( ((int (__fastcall *)(struct IPropertyDescription *, _QWORD *))v11->lpVtbl->GetPropertyKey)(v11, v12) >= 0 )
            {
              if ( v13 != 12 )
                goto LABEL_14;
              v5 = *(_QWORD *)&PKEY_FileCount.fmtid.Data1 - v12[0];
              if ( *(_QWORD *)&PKEY_FileCount.fmtid.Data1 == v12[0] )
                v5 = *(_QWORD *)PKEY_FileCount.fmtid.Data4 - v12[1];
              if ( v5 )
LABEL_14:
                v6 = CMetadataExtractorWorkItem::_AddToPropArray(this, v8, v11, v9, 0LL);
              else
                v6 = CMetadataExtractorWorkItem::_AddFileCount(this, a2);
              if ( v6 >= 0 )
                ++*((_DWORD *)this + 22);
            }
            ((void (__fastcall *)(struct IPropertyDescription *))v11->lpVtbl->Release)(v11);
          }
        }
        ((void (__fastcall *)(struct IPropertyDescriptionList *))v7->lpVtbl->Release)(v7);
      }
      if ( !*((_DWORD *)this + 47) )
      {
        v11 = 0LL;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&v11) >= 0 )
          CMetadataExtractorWorkItem::_AddToPropArray(this, v8, v11, v9, 0LL);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
      }
      if ( PSGetPropertyDescriptionListFromString(
             *((LPCWSTR *)this + 16),
             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             (void **)&v7) >= 0 )
      {
        CMetadataExtractorWorkItem::_AddListToPropArray(this, v8, v7, v9, 0LL);
        ((void (__fastcall *)(struct IPropertyDescriptionList *))v7->lpVtbl->Release)(v7);
      }
      ((void (__fastcall *)(struct IPropertyStore *))v8->lpVtbl->Release)(v8);
    }
    SafeRelease<IPropertyStoreCache>((__int64 *)&v9);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
