/*
 * XREFs of EnumCommonTasks @ 0x180316450
 * Callers:
 *     SHELL32_EnumCommonTasks @ 0x18038ADE0 (SHELL32_EnumCommonTasks.c)
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180435318 (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18056F70C (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801A94EE (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EB798 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?AppendPtr@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@@PEAH@Z @ 0x180309D0C (-AppendPtr@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18030AAF8 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 */

__int64 __fastcall EnumCommonTasks(struct IUnknown *a1, void **ppv)
{
  struct IUnknown ***v4; // rbx
  unsigned int IEnumUICommandWithArray; // edi
  unsigned int v6; // eax
  struct IUnknown ***v8; // [rsp+40h] [rbp-40h] BYREF
  struct IUICommand *v9; // [rsp+48h] [rbp-38h] BYREF
  void *v10; // [rsp+50h] [rbp-30h] BYREF
  void *v11; // [rsp+58h] [rbp-28h] BYREF
  void *v12; // [rsp+60h] [rbp-20h] BYREF
  void *v13; // [rsp+68h] [rbp-18h] BYREF

  *ppv = 0LL;
  v8 = (struct IUnknown ***)DPA_Create(3);
  v4 = v8;
  if ( v8 )
  {
    if ( (int)EnumOpenTasks(a1, &v9) >= 0 )
    {
      if ( (int)CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr((HDPA *)&v8, v9) >= 0 )
        (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v9 + 8LL))(v9);
      (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( (int)GetCanonicalCommand(L"Windows.IncludeInLibrary", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v10) >= 0 )
    {
      if ( (int)CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr((HDPA *)&v8, v10) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( (int)GetCanonicalCommand(L"Windows.Share", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v11) >= 0 )
    {
      if ( (int)CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr((HDPA *)&v8, v11) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( (int)GetCanonicalCommand(L"Windows.Sync", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v12) >= 0 )
    {
      if ( (int)CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr((HDPA *)&v8, v12) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( (int)GetCanonicalCommand(L"Windows.NewFolder", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v13) >= 0 )
    {
      if ( (int)CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr((HDPA *)&v8, v13) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v4 )
      v6 = *(_DWORD *)v4;
    else
      v6 = 0;
    IEnumUICommandWithArray = Create_IEnumUICommandWithArray(
                                0LL,
                                0LL,
                                0,
                                v4[1],
                                v6,
                                &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                ppv);
    DPA_DestroyCallback((HDPA)v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IUnknown>, 0LL);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return IEnumUICommandWithArray;
}
