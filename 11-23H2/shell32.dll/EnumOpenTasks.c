/*
 * XREFs of ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z
 * Callers:
 *     EnumCommonTasks
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?_GetIconPath_Old@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 *     ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall EnumOpenTasks(struct IUnknown *a1, struct IUICommand **a2)
{
  int v4; // r14d
  unsigned __int16 *v5; // r9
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
  if ( (int)SHGetItemArrayOfSelection(a1, 0LL, 16, &v18) >= 0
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
      {
        _GetIconPath(v17, &ppwsz);
      }
      else
      {
        _GetIconPath_Old(v17, &ppwsz);
      }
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
