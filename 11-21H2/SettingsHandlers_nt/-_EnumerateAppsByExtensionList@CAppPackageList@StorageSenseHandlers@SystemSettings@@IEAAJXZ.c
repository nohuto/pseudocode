/*
 * XREFs of ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18020D2D4
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x1802049C0 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1801E6930 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801E6EE8 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1801EB654 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180203594 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18020DA40 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18020DC9C (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rdx
  int inserted; // ebx
  struct IExtensionList *v5; // rdi
  __int64 v6; // rcx
  int v7; // esi
  int v8; // r10d
  int v9; // r8d
  char v10; // r12
  int v11; // r14d
  __int64 (__fastcall *v12)(struct IExtensionList *, GUID *, __int64 *); // rbx
  __int128 fmtid; // xmm0
  DWORD pid; // eax
  int ConditionForExtensionList; // eax
  void *v16; // rbx
  __int64 (__fastcall *v17)(void *, struct SystemSettings::StorageSenseHandlers::CAppInfo *, PROPERTYKEY *, __int64, int, __int64, struct IExtensionList **); // rdi
  struct IExtensionList *v18; // rcx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v19; // rcx
  const struct SORTCOLUMN *v20; // rdx
  int v21; // r8d
  unsigned int i; // edi
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v23; // rcx
  struct IAppListItem *v24; // rcx
  struct IObjectArray *v25; // rcx
  void *v26; // rcx
  unsigned __int8 v28[8]; // [rsp+48h] [rbp-29h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v29; // [rsp+50h] [rbp-21h] BYREF
  struct IExtensionList *v30; // [rsp+58h] [rbp-19h] BYREF
  __int64 v31; // [rsp+60h] [rbp-11h] BYREF
  struct IAppListItem *v32; // [rsp+68h] [rbp-9h] BYREF
  struct IObjectArray *v33; // [rsp+70h] [rbp-1h] BYREF
  void *v34; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v35; // [rsp+80h] [rbp+Fh] BYREF
  PROPERTYKEY v36; // [rsp+88h] [rbp+17h] BYREF
  int v37; // [rsp+9Ch] [rbp+2Bh]

  v34 = 0LL;
  inserted = CExtensionList::CreateInstance(
               *((const unsigned __int16 **)this + 5),
               a2,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               &v34);
  if ( inserted < 0 )
    goto LABEL_51;
  v5 = 0LL;
  v30 = 0LL;
  v6 = 0LL;
  v31 = 0LL;
  v7 = 0;
  while ( inserted >= 0 )
  {
    if ( !*((_BYTE *)this + 61) )
    {
      v7 = 2;
LABEL_9:
      v36 = PKEY_ItemNameDisplay;
      v37 = 1;
      v11 = 1000;
      v10 = 1;
      if ( v5 )
      {
        v12 = **(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))v5;
        if ( v6 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        inserted = v12(v5, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v31);
        v8 = 2;
        v9 = 0;
        v10 = 1;
        v11 = 1000;
        if ( inserted < 0 )
          goto LABEL_46;
      }
      else
      {
        v8 = 2;
        v9 = 0;
      }
      goto LABEL_18;
    }
    v8 = 2;
    v9 = 0;
    v10 = 0;
    v11 = 1000;
    v3 = (unsigned int)v7;
    if ( !v7 )
    {
      v8 = 1;
      fmtid = PKEY_AppContract_PinnedOrder;
      pid = 4;
      v37 = 1;
      v11 = 50;
      goto LABEL_17;
    }
    v3 = (unsigned int)(v7 - 1);
    if ( v7 == 1 )
    {
      v9 = 1;
      fmtid = (__int128)PKEY_AppContract_Relevance.fmtid;
      pid = PKEY_AppContract_Relevance.pid;
      v37 = -1;
      v11 = 5;
LABEL_17:
      v36.pid = pid;
      v36.fmtid = (GUID)fmtid;
      goto LABEL_18;
    }
    if ( v7 == 2 )
      goto LABEL_9;
LABEL_18:
    v29 = 0LL;
    if ( *((_QWORD *)this + 6) )
    {
      v32 = (struct IAppListItem *)*((_QWORD *)this + 6);
      ConditionForExtensionList = CreateConditionForExtensionList(
                                    v8,
                                    v3,
                                    v9,
                                    &PKEY_Protocol_Name,
                                    (__int64)&v32,
                                    1u,
                                    (void **)&v29);
    }
    else
    {
      ConditionForExtensionList = CreateConditionForExtensionList(v8, v3, v9, &PKEY_Null, 0LL, 0, (void **)&v29);
    }
    inserted = ConditionForExtensionList;
    if ( ConditionForExtensionList >= 0 )
    {
      v16 = v34;
      v17 = *(__int64 (__fastcall **)(void *, struct SystemSettings::StorageSenseHandlers::CAppInfo *, PROPERTYKEY *, __int64, int, __int64, struct IExtensionList **))(*(_QWORD *)v34 + 24LL);
      v18 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(struct IExtensionList *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      inserted = v17(v16, v29, &v36, 1LL, v11, v31, &v30);
    }
    v19 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( inserted >= 0 )
    {
      v33 = 0LL;
      if ( v10 )
      {
        v20 = (const struct SORTCOLUMN *)&v36;
        v21 = 1;
      }
      else
      {
        v20 = 0LL;
        v21 = 0;
      }
      inserted = MapExtensionsToAppItemsSorted(v30, v20, v21, &v33);
      if ( inserted >= 0 )
      {
        inserted = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v33->lpVtbl->GetCount)(v33, &v35);
        for ( i = 0; inserted >= 0; ++i )
        {
          if ( i >= v35 )
            break;
          v32 = 0LL;
          inserted = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IAppListItem **))v33->lpVtbl->GetAt)(
                       v33,
                       i,
                       &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                       &v32);
          if ( inserted >= 0 )
          {
            v29 = 0LL;
            inserted = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v32, &v29);
            if ( inserted >= 0 )
            {
              v28[0] = 0;
              inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(this, v29, v28);
              if ( inserted >= 0 )
              {
                if ( v28[0] )
                  inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(this, v29);
              }
            }
            v23 = v29;
            if ( v29 )
            {
              v29 = 0LL;
              (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v23 + 16LL))(v23);
            }
          }
          v24 = v32;
          if ( v32 )
          {
            v32 = 0LL;
            (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v24 + 16LL))(v24);
          }
        }
      }
      v25 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        ((void (__fastcall *)(struct IObjectArray *))v25->lpVtbl->Release)(v25);
      }
    }
LABEL_46:
    ++v7;
    v5 = v30;
    v6 = v31;
    if ( v7 >= 3 )
      break;
  }
  if ( v6 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v5 = v30;
  }
  if ( v5 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(struct IExtensionList *))(*(_QWORD *)v5 + 16LL))(v5);
  }
LABEL_51:
  v26 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return (unsigned int)inserted;
}
