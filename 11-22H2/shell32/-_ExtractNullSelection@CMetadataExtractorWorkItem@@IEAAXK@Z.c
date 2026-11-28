/*
 * XREFs of ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x1805129C4
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180510AB0 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800403B4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x18004132C (--$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z @ 0x1805117C8 (-_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180511908 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x1805121F8 (-_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMetadataExtractorWorkItem::_ExtractNullSelection(CMetadataExtractorWorkItem *this, unsigned int a2)
{
  unsigned int i; // edi
  int v5; // eax
  struct IPropertyDescriptionList *v6; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyStore *v7; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStoreCache *v8; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  struct IPropertyDescription *v10; // [rsp+50h] [rbp-30h] BYREF
  GUID rguid2; // [rsp+58h] [rbp-28h] BYREF
  int v12; // [rsp+68h] [rbp-18h]

  v7 = 0LL;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 19), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v8 = 0LL;
    if ( (!*((_QWORD *)this + 8)
       || (int)CMarshaledInterface::_Unmarshal(
                 (CMetadataExtractorWorkItem *)((char *)this + 64),
                 &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                 (void **)&v8,
                 1) >= 0)
      && (*(int (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)ppv + 64LL))(
           ppv,
           96LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v7) >= 0 )
    {
      if ( PSGetPropertyDescriptionListFromString(
             *((LPCWSTR *)this + 17),
             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             (void **)&v6) >= 0 )
      {
        for ( i = 0; i < 2; ++i )
        {
          if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v6->lpVtbl->GetAt)(
                 v6,
                 i,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v10) >= 0 )
          {
            if ( ((int (__fastcall *)(struct IPropertyDescription *, GUID *))v10->lpVtbl->GetPropertyKey)(v10, &rguid2) >= 0 )
            {
              v5 = v12 == 12 && IsEqualGUID(&PKEY_FileCount.fmtid, &rguid2)
                 ? CMetadataExtractorWorkItem::_AddFileCount(this, a2)
                 : CMetadataExtractorWorkItem::_AddToPropArray(this, v7, v10, v8, 0LL);
              if ( v5 >= 0 )
                ++*((_DWORD *)this + 22);
            }
            ((void (__fastcall *)(struct IPropertyDescription *))v10->lpVtbl->Release)(v10);
          }
        }
        ((void (__fastcall *)(struct IPropertyDescriptionList *))v6->lpVtbl->Release)(v6);
      }
      if ( !*((_DWORD *)this + 47) )
      {
        v10 = 0LL;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&v10) >= 0 )
          CMetadataExtractorWorkItem::_AddToPropArray(this, v7, v10, v8, 0LL);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
      }
      if ( PSGetPropertyDescriptionListFromString(
             *((LPCWSTR *)this + 16),
             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             (void **)&v6) >= 0 )
      {
        CMetadataExtractorWorkItem::_AddListToPropArray(this, v7, v6, v8, 0LL);
        ((void (__fastcall *)(struct IPropertyDescriptionList *))v6->lpVtbl->Release)(v6);
      }
      ((void (__fastcall *)(struct IPropertyStore *))v7->lpVtbl->Release)(v7);
    }
    SafeRelease<IPropertyStoreCache>((__int64 *)&v8);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
