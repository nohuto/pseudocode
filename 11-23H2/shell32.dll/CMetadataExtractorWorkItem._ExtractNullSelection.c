/*
 * XREFs of ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     SHCreateItemFromIDList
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
  _QWORD v11[2]; // [rsp+58h] [rbp-28h] BYREF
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
            if ( ((int (__fastcall *)(struct IPropertyDescription *, _QWORD *))v10->lpVtbl->GetPropertyKey)(v10, v11) >= 0 )
            {
              v5 = v12 == 12 && IsEqualGUID(&PKEY_FileCount, v11)
                 ? CMetadataExtractorWorkItem::_AddFileCount(this, a2)
                 : CMetadataExtractorWorkItem::_AddToPropArray(this, v7, v10, v8, 0LL);
              if ( v5 >= 0 )
              {
                ++*((_DWORD *)this + 22);
              }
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
        {
          CMetadataExtractorWorkItem::_AddToPropArray(this, v7, v10, v8, 0LL);
        }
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
