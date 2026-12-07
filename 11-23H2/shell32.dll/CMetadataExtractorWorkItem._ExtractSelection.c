/*
 * XREFs of ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIPropertyDescriptionList@@@@YAXPEAPEAUIPropertyDescriptionList@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z
 *     ?_GetNonEmptyPropertyDescriptionList@@YAJPEAUIShellItemArray@@AEBU_tagpropertykey@@PEAPEAUIPropertyDescriptionList@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMetadataExtractorWorkItem::_ExtractSelection(
        CMetadataExtractorWorkItem *this,
        unsigned int a2,
        struct IShellItemArray *a3)
{
  int v6; // r14d
  const struct _tagpropertykey *v7; // rdx
  unsigned int i; // edi
  unsigned int j; // edi
  void *v10; // rcx
  struct IPropertyDescriptionList *v11; // [rsp+30h] [rbp-39h] BYREF
  struct IPropertyDescription *v12; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  struct IPropertyStore *v14; // [rsp+48h] [rbp-21h] BYREF
  int v15; // [rsp+50h] [rbp-19h] BYREF
  void *ppv; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v17[24]; // [rsp+60h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp+Fh] BYREF

  v6 = 0;
  v15 = 0;
  v11 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItemArray *, __int64, GUID *, struct IPropertyStore **))a3->lpVtbl->GetPropertyStore)(
         a3,
         96LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v14) >= 0 )
  {
    if ( !*((_DWORD *)this + 47) )
    {
      if ( a2 == 1 )
      {
        ppv = 0LL;
        if ( (int)_GetNonEmptyPropertyDescriptionList(a3, v7, (struct IPropertyDescriptionList **)&ppv) >= 0
          || PSGetPropertyDescriptionListFromString(
               L"prop:System.ItemNameDisplay",
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               &ppv) >= 0 )
        {
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, LPVOID *))a3->lpVtbl->GetItemAt)(a3, 0LL, &pv) >= 0 )
          {
            for ( i = 0; i < 2; ++i )
            {
              if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IPropertyDescription **))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     i,
                     &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v12) >= 0 )
              {
                if ( (int)CMetadataExtractorWorkItem::_AddTitleToPropArray(this, (struct IShellItem *)pv, v14, v12) >= 0 )
                {
                  ++*((_DWORD *)this + 22);
                }
                ((void (__fastcall *)(struct IPropertyDescription *))v12->lpVtbl->Release)(v12);
              }
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      else if ( !*((_DWORD *)this + 46) && (int)CMetadataExtractorWorkItem::_AddFileCount(this, a2) >= 0 )
      {
        ++*((_DWORD *)this + 22);
      }
    }
    if ( ((int (__fastcall *)(struct IShellItemArray *, const PROPERTYKEY *, GUID *, struct IPropertyDescriptionList **))a3->lpVtbl->GetPropertyDescriptionList)(
           a3,
           &PKEY_PropList_PreviewDetails,
           &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
           &v11) >= 0 )
    {
      if ( !*((_DWORD *)this + 47) )
      {
        ppv = 0LL;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
        {
          CMetadataExtractorWorkItem::_AddToPropArray(this, v14, (struct IPropertyDescription *)ppv, 0LL, &v15);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      }
      CMetadataExtractorWorkItem::_AddListToPropArray(this, v14, v11, 0LL, &v15);
      v6 = v15;
    }
    ((void (__fastcall *)(struct IPropertyStore *))v14->lpVtbl->Release)(v14);
  }
  if ( v11 )
  {
    if ( v6 )
    {
      if ( (unsigned int)CMetadataExtractorWorkItem::_ComputeItemReadOnly(this, a3) )
      {
        if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, int *))v11->lpVtbl->GetCount)(v11, &v15) >= 0 )
        {
          for ( j = 0; j < v15; ++j )
          {
            if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v11->lpVtbl->GetAt)(
                   v11,
                   j,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v12) >= 0 )
            {
              if ( ((int (__fastcall *)(struct IPropertyDescription *, _BYTE *))v12->lpVtbl->GetPropertyKey)(v12, v17) >= 0
                && (*(int (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, void **))(**((_QWORD **)this + 10) + 72LL))(
                     *((_QWORD *)this + 10),
                     v17,
                     &pvar,
                     &ppv) >= 0 )
              {
                if ( ((int (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))v12->lpVtbl->FormatForDisplay)(
                       v12,
                       &pvar,
                       0LL,
                       &pv) >= 0 )
                {
                  v10 = pv;
                  if ( !*(_WORD *)pv )
                  {
                    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 12) + 64LL))(
                      *((_QWORD *)this + 12),
                      v17);
                    v10 = pv;
                  }
                  CoTaskMemFree(v10);
                }
                PropVariantClear(&pvar);
              }
              ((void (__fastcall *)(struct IPropertyDescription *))v12->lpVtbl->Release)(v12);
            }
          }
        }
      }
    }
  }
  SafeRelease<IPropertyDescriptionList>((__int64 *)&v11);
}
