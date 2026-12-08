/*
 * XREFs of EnumCommonTasks
 * Callers:
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 *     SHELL32_EnumCommonTasks
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyUnOwned@UIUnknown@@@@@@QEAAJPEAUIUnknown@@PEAH@Z
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Create
 *     DPA_Destroy
 *     DPA_DestroyCallback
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
      {
        (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v9 + 8LL))(v9);
      }
      (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( (int)GetCanonicalCommand(L"Windows.IncludeInLibrary", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v10) >= 0 )
    {
      if ( (int)CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr((HDPA *)&v8, v10) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( (int)GetCanonicalCommand(L"Windows.Share", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v11) >= 0 )
    {
      if ( (int)CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr((HDPA *)&v8, v11) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( (int)GetCanonicalCommand(L"Windows.Sync", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v12) >= 0 )
    {
      if ( (int)CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr((HDPA *)&v8, v12) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( (int)GetCanonicalCommand(L"Windows.NewFolder", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v13) >= 0 )
    {
      if ( (int)CDPA_Base<IUnknown,CTContainer_PolicyUnOwned<IUnknown>>::AppendPtr((HDPA *)&v8, v13) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v4 )
    {
      v6 = *(_DWORD *)v4;
    }
    else
    {
      v6 = 0;
    }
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
