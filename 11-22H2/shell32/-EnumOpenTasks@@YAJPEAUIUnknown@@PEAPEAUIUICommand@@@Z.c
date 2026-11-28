/*
 * XREFs of ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18030AAF8
 * Callers:
 *     EnumCommonTasks @ 0x180316450 (EnumCommonTasks.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800B8088 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010DF50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ.c)
 *     ?_GetIconPath_Old@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180110B84 (-_GetIconPath_Old@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A1DC0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1801A61E4 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EB9B0 (-Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@P.c)
 *     ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18030A5E8 (-Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PE.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18030A93C (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 *     ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x18030F7E4 (-SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x180310E18 (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180311CC4 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x1804A736C (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 */

__int64 __fastcall EnumOpenTasks(struct IUnknown *a1, struct IUICommand **a2)
{
  int v4; // r14d
  const unsigned __int16 *v5; // r9
  int OpenWithSimpleTaskItem; // ebx
  __int64 v7; // r8
  struct IEnumUICommand *v8; // r9
  CSimpleTaskItem *v9; // rdi
  int SingleItemSplitDefaultCommand; // eax
  const struct _GUID *v12; // [rsp+20h] [rbp-50h]
  struct _GUID *v13; // [rsp+20h] [rbp-50h]
  void **v14; // [rsp+20h] [rbp-50h]
  struct CSimpleTaskItem **v15; // [rsp+28h] [rbp-48h]
  LPWSTR ppwsz; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v17; // [rsp+48h] [rbp-28h] BYREF
  struct IShellItemArray *v18; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v19; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( (int)SHGetItemArrayOfSelection(a1, 0LL, 16LL, &v18) >= 0
    && (int)IShellItemArray_GetEstimatedCount(v18, (unsigned int *)v19.Data4) >= 0
    && *(_DWORD *)v19.Data4 )
  {
    v4 = 0;
    ppwsz = 0LL;
    v17 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v18->lpVtbl->GetItemAt)(
           v18,
           0LL,
           &v17) >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl) )
        _GetIconPath(v17, &ppwsz);
      else
        _GetIconPath_Old(v17, &ppwsz);
      if ( *(_DWORD *)v19.Data4 == 1 )
      {
        v12 = &v19;
        if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *))v17->lpVtbl->BindToHandler)(
               v17,
               0LL,
               &BHID_EnumAssocHandlers,
               &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da) >= 0 )
        {
          v4 = IsAssocHandlerNumberMoreThan(0, *(struct IEnumAssocHandlers **)&v19.Data1);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v19.Data1 + 16LL))(*(_QWORD *)&v19.Data1);
        }
      }
    }
    v5 = ppwsz;
    if ( !ppwsz )
    {
      SHStrDupW(L"imageres.dll,-15", &ppwsz);
      v5 = ppwsz;
    }
    if ( *(_DWORD *)v19.Data4 == 1 )
    {
      OpenWithSimpleTaskItem = _CreateOpenWithSimpleTaskItem(
                                 (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))OnDefaultVerb,
                                 a1,
                                 v18,
                                 0LL,
                                 v5,
                                 (struct CSimpleTaskItem **)&v19,
                                 0LL);
      if ( OpenWithSimpleTaskItem >= 0 )
      {
        if ( v4 )
        {
          v14 = (void **)a2;
          v9 = *(CSimpleTaskItem **)&v19.Data1;
          SingleItemSplitDefaultCommand = Create_SingleItemSplitDefaultCommand(
                                            a1,
                                            *(struct CSimpleTaskItem **)&v19.Data1,
                                            v17,
                                            &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                            v14);
        }
        else
        {
          v15 = a2;
          v9 = *(CSimpleTaskItem **)&v19.Data1;
          SingleItemSplitDefaultCommand = Create_SimpleUICommand(
                                            0LL,
                                            *(struct CSimpleTaskItem **)&v19.Data1,
                                            v7,
                                            v8,
                                            v13,
                                            (void **)v15);
        }
        OpenWithSimpleTaskItem = SingleItemSplitDefaultCommand;
        CSimpleTaskItem::Release(v9);
      }
    }
    else
    {
      OpenWithSimpleTaskItem = Create_MultiItemsDefaultCommand(
                                 (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))OnDefaultVerb,
                                 a1,
                                 v18,
                                 v5,
                                 v12,
                                 (void **)a2);
    }
    CoTaskMemFree(ppwsz);
    SafeRelease<IShellItem>((__int64 *)&v17);
  }
  else
  {
    OpenWithSimpleTaskItem = -2147467259;
  }
  SafeRelease<IShellItemArray>((__int64 *)&v18);
  return (unsigned int)OpenWithSimpleTaskItem;
}
