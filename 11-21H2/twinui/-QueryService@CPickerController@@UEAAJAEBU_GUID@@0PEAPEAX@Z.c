/*
 * XREFs of ?QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18032B8A0
 * Callers:
 *     ?QueryService@CFilePickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180347290 (-QueryService@CFilePickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180328710 (-CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int DefaultTaskScheduler; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  const GUID *v23; // rcx
  __int64 v24; // r8
  _QWORD *v25; // r9
  __int64 v26; // r8
  _QWORD *v27; // r9
  __int64 v28; // rax
  __int64 *v29; // rbx
  unsigned int (__fastcall **v30)(char *, const struct _GUID *, void **); // rcx
  const struct _GUID *v31; // rcx

  DefaultTaskScheduler = -2147467259;
  *a4 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_TouchViewController.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_TouchViewController.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_TouchViewController.SubAuthority;
  if ( !v7 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( !v8 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
  if ( !v9 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IListControlProvider.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IListControlProvider.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IListControlProvider.Data4;
  if ( !v10 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_EnumerationErrorSink.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_EnumerationErrorSink.Revision )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_EnumerationErrorSink.SubAuthority;
  if ( !v11 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_NavigationErrorSink.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_NavigationErrorSink.Revision )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_NavigationErrorSink.SubAuthority;
  if ( !v12 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_AppInstanceViewCache.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_AppInstanceViewCache.Revision )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_AppInstanceViewCache.SubAuthority;
  if ( !v13 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserSettings.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserSettings.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserSettings.Data4;
  if ( !v14 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveHWNDProvider.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveHWNDProvider.Revision )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveHWNDProvider.SubAuthority;
  if ( !v15 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPickerInternal.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPickerInternal.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPickerInternal.Data4;
  if ( !v16 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_EnumerationOptions.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_EnumerationOptions.Revision )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_EnumerationOptions.SubAuthority;
  if ( !v17 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_TopLevelInputHandler.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_TopLevelInputHandler.Revision )
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_TopLevelInputHandler.SubAuthority;
  if ( !v18 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IApplicationHost.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IApplicationHost.Data1 )
    v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IApplicationHost.Data4;
  if ( !v19 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISortHintProvider.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISortHintProvider.Data1 )
    v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISortHintProvider.Data4;
  if ( !v20 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_cfb4a61f_3777_4ba1_ba26_2491888f4185.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_cfb4a61f_3777_4ba1_ba26_2491888f4185.Data1 )
    v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_cfb4a61f_3777_4ba1_ba26_2491888f4185.Data4;
  if ( v21 )
  {
    v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserTrackEventsCallback.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserTrackEventsCallback.Data1 )
      v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserTrackEventsCallback.Data4;
    if ( v22 )
    {
      v28 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellTaskScheduler.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellTaskScheduler.Data1 )
        v28 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellTaskScheduler.Data4;
      if ( !v28 )
      {
        v29 = (__int64 *)(this + 63);
        v30 = this[63];
        if ( v30 )
          return (*(unsigned int (__fastcall **)(_QWORD, const struct _GUID *, void **))*v30)(v30, a3, a4);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v29);
        DefaultTaskScheduler = CreateDefaultTaskScheduler(v31, (void **)v29);
        v30 = (unsigned int (__fastcall **)(char *, const struct _GUID *, void **))*v29;
        if ( *v29 )
          return (*(unsigned int (__fastcall **)(_QWORD, const struct _GUID *, void **))*v30)(v30, a3, a4);
      }
    }
    else if ( this[53] )
    {
      if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *v25 = v24;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
        return 0;
      }
      else if ( InlineIsEqualGUID(v23, &GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337) )
      {
        *v27 = v26;
        DefaultTaskScheduler = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
  }
  else
  {
    return (**(this - 1))((char *)this - 8, a3, a4);
  }
  return DefaultTaskScheduler;
}
