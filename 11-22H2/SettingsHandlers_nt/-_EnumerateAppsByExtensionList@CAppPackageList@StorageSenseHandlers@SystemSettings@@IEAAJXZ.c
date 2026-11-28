/*
 * XREFs of ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023B6D4
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x180235D90 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18020E154 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180217738 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180217C60 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18021B5DC (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180234EB4 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18023BD0C (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18023BEF4 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  int v2; // r15d
  const unsigned __int16 *v3; // rdx
  int inserted; // edi
  struct IExtensionList *v5; // rbx
  int v6; // esi
  int v7; // r14d
  int v8; // r12d
  __int64 (__fastcall *v9)(struct IExtensionList *, GUID *, __int64 *); // rdi
  __int128 fmtid; // xmm0
  DWORD pid; // eax
  __int64 v12; // rdx
  int ConditionForExtensionList; // eax
  __int64 v14; // rdx
  void *v15; // rbx
  __int64 (__fastcall *v16)(void *, struct SystemSettings::StorageSenseHandlers::CAppInfo *, PROPERTYKEY *, __int64, int, __int64, struct IExtensionList **); // rdi
  unsigned int i; // r14d
  struct IObjectArray *v18; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  unsigned __int8 v21[8]; // [rsp+48h] [rbp-29h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v22; // [rsp+50h] [rbp-21h] BYREF
  struct IAppListItem *v23; // [rsp+58h] [rbp-19h] BYREF
  struct IObjectArray *v24; // [rsp+60h] [rbp-11h] BYREF
  struct IExtensionList *v25; // [rsp+68h] [rbp-9h] BYREF
  __int64 v26; // [rsp+70h] [rbp-1h] BYREF
  void *v27; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v28; // [rsp+80h] [rbp+Fh] BYREF
  PROPERTYKEY v29; // [rsp+88h] [rbp+17h] BYREF
  int v30; // [rsp+9Ch] [rbp+2Bh]

  v2 = 0;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  inserted = CExtensionList::CreateInstance(
               *((const unsigned __int16 **)this + 5),
               v3,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               &v27);
  if ( inserted >= 0 )
  {
    v5 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v6 = 0;
    while ( 1 )
    {
      if ( inserted < 0 )
      {
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        goto LABEL_35;
      }
      if ( !*((_BYTE *)this + 61) )
        break;
      v7 = 2;
      v21[0] = 0;
      v8 = 1000;
      switch ( v6 )
      {
        case 0:
          v7 = 1;
          fmtid = PKEY_AppContract_PinnedOrder;
          pid = 4;
          v30 = 1;
          v8 = 50;
          goto LABEL_16;
        case 1:
          v2 = 1;
          fmtid = (__int128)PKEY_AppContract_Relevance.fmtid;
          pid = PKEY_AppContract_Relevance.pid;
          v30 = -1;
          v8 = 5;
LABEL_16:
          v29.pid = pid;
          v29.fmtid = (GUID)fmtid;
          break;
        case 2:
          goto LABEL_9;
      }
LABEL_17:
      v22 = 0LL;
      if ( *((_QWORD *)this + 6) )
      {
        v23 = (struct IAppListItem *)*((_QWORD *)this + 6);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
        ConditionForExtensionList = CreateConditionForExtensionList(
                                      v7,
                                      v14,
                                      v2,
                                      &PKEY_Protocol_Name,
                                      (__int64)&v23,
                                      1u,
                                      (void **)&v22);
      }
      else
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
        ConditionForExtensionList = CreateConditionForExtensionList(v7, v12, v2, &PKEY_Null, 0LL, 0, (void **)&v22);
      }
      inserted = ConditionForExtensionList;
      v2 = 0;
      if ( ConditionForExtensionList >= 0 )
      {
        v15 = v27;
        v16 = *(__int64 (__fastcall **)(void *, struct SystemSettings::StorageSenseHandlers::CAppInfo *, PROPERTYKEY *, __int64, int, __int64, struct IExtensionList **))(*(_QWORD *)v27 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        inserted = v16(v15, v22, &v29, 1LL, v8, v26, &v25);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
      if ( inserted >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        inserted = MapExtensionsToAppItemsSorted(
                     v25,
                     (const struct SORTCOLUMN *)((unsigned __int64)&v29 & -(__int64)(v21[0] != 0)),
                     v21[0],
                     &v24);
        if ( inserted >= 0 )
        {
          inserted = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v24->lpVtbl->GetCount)(v24, &v28);
          for ( i = 0; inserted >= 0; ++i )
          {
            if ( i >= v28 )
              break;
            v23 = 0LL;
            v18 = v24;
            GetAt = v24->lpVtbl->GetAt;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            inserted = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IAppListItem **))GetAt)(
                         v18,
                         i,
                         &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                         &v23);
            if ( inserted >= 0 )
            {
              v22 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
              inserted = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v23, (HSTRING **)&v22);
              if ( inserted >= 0 )
              {
                v21[0] = 0;
                inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(this, v22, v21);
                if ( inserted >= 0 )
                {
                  if ( v21[0] )
                    inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(this, v22);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      }
LABEL_12:
      if ( ++v6 >= 3 )
        goto LABEL_34;
      v5 = v25;
    }
    v6 = 2;
    v7 = 2;
LABEL_9:
    v29 = PKEY_ItemNameDisplay;
    v30 = 1;
    v8 = 1000;
    v21[0] = 1;
    if ( v5 )
    {
      v9 = **(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      inserted = v9(v5, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v26);
      v21[0] = 1;
      if ( inserted < 0 )
      {
        v2 = 0;
        goto LABEL_12;
      }
    }
    goto LABEL_17;
  }
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return (unsigned int)inserted;
}
