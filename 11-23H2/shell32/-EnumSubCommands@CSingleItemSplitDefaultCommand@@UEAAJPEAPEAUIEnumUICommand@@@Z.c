/*
 * XREFs of ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18030A5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010E608 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ.c)
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x1801120B0 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z.c)
 *     ?_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x180112348 (-_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801A649C (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x1801AA634 (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EAEE8 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EAFA8 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ??$OpenWithMenuShowDropdown@HPEBG_N@OpenWithTelemetry@@SAX$$QEAH$$QEAPEBG$$QEA_N@Z @ 0x1802FB984 (--$OpenWithMenuShowDropdown@HPEBG_N@OpenWithTelemetry@@SAX$$QEAH$$QEAPEBG$$QEA_N@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QEAAJPEAUIUICommand@@PEAH@Z @ 0x1803094EC (-AppendPtr@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QEAAJPEAUIUICo.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x180309C14 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?GetPtr@?$CDPA_Base@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEBAPEAUIAssocHandler@@_J@Z @ 0x18030BB60 (-GetPtr@-$CDPA_Base@UIAssocHandler@@V-$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEBAPEAUIAs.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1804A6D50 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSingleItemSplitDefaultCommand::EnumSubCommands(
        CSingleItemSplitDefaultCommand *this,
        struct IEnumUICommand **a2)
{
  int appended; // esi
  void **ppv; // r15
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v8; // rbx
  void (__fastcall *v9)(__int64, const PROPERTYKEY *, unsigned __int16 **); // rdi
  HDPA v10; // rbx
  int v11; // eax
  int v12; // ecx
  struct IUnknown ***v13; // rdi
  int i; // r14d
  int v15; // eax
  unsigned __int16 *v16; // rsi
  struct IUnknown *Ptr; // rax
  struct IUnknown *v18; // rax
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v20; // r8
  char v22[8]; // [rsp+40h] [rbp-29h] BYREF
  struct IUnknown ***v23; // [rsp+48h] [rbp-21h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-19h] BYREF
  struct IUICommand *v25; // [rsp+58h] [rbp-11h] BYREF
  void *v26; // [rsp+60h] [rbp-9h] BYREF
  void *v27; // [rsp+68h] [rbp-1h] BYREF
  __int64 v28; // [rsp+70h] [rbp+7h] BYREF
  __int64 v29; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int16 *v30; // [rsp+80h] [rbp+17h] BYREF
  __int64 v31; // [rsp+88h] [rbp+1Fh]
  __int64 v32; // [rsp+90h] [rbp+27h]

  *a2 = 0LL;
  appended = 0;
  ppv = (void **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
    goto LABEL_50;
  appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 5) + 24LL))(
               *((_QWORD *)this + 5),
               0LL,
               &BHID_EnumAssocHandlers,
               &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
               &v28);
  if ( appended >= 0 )
  {
    hdpa = 0LL;
    appended = PopulateSortedListFromIEnumAssocHandlers(v28, &hdpa);
    if ( appended < 0 )
    {
      v10 = hdpa;
      goto LABEL_47;
    }
    v23 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
    v7 = **v6;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    if ( v7(v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v29) >= 0 )
    {
      v8 = v29;
      v9 = *(void (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v29 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      v31 = -1LL;
      v32 = -1LL;
      v9(v8, &PKEY_ItemType, &v30);
    }
    v22[0] = 0;
    v26 = v30;
    v10 = hdpa;
    if ( hdpa )
      v11 = *(_DWORD *)hdpa;
    else
      v11 = 0;
    LODWORD(v25) = v11;
    OpenWithTelemetry::OpenWithMenuShowDropdown<int,unsigned short const *,bool>(&v25, (__int64 *)&v26, v22);
    if ( v10 )
      v12 = *(_DWORD *)v10;
    else
      v12 = 0;
    v13 = (struct IUnknown ***)DPA_Create(v12);
    v23 = v13;
    if ( !v13 )
    {
      appended = -2147024882;
      goto LABEL_43;
    }
    for ( i = 0; ; ++i )
    {
      if ( v10 )
        v15 = *(_DWORD *)v10;
      else
        v15 = 0;
      if ( i >= v15 )
      {
        if ( *(int *)v13 <= 0 )
        {
          appended = -2147467259;
        }
        else
        {
          Task = _FindTask((GUID *)&UICID_Separator);
          appended = CreateExplorerCommandFromDef(0LL, Task, v20, &v26);
          if ( appended >= 0 )
          {
            appended = CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::AppendPtr((HDPA *)&v23, v26);
            if ( appended >= 0 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 8LL))(v26);
              if ( (int)CreateOpenWithStoreCommand(&v25) >= 0 )
              {
                if ( (int)CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::AppendPtr((HDPA *)&v23, v25) >= 0 )
                  (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v25 + 8LL))(v25);
                (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v25 + 16LL))(v25);
              }
              appended = Create_IUICommandEx(
                           0LL,
                           (const struct tagWVTASKITEM *)&off_1806D5CE0,
                           0LL,
                           0,
                           &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                           &v27);
              if ( appended >= 0 )
              {
                appended = CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::AppendPtr((HDPA *)&v23, v27);
                if ( appended >= 0 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 8LL))(v27);
                  appended = Create_IEnumUICommandWithArray(
                               0LL,
                               0LL,
                               0,
                               v13[1],
                               *(_DWORD *)v13,
                               &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                               ppv);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
          }
        }
        DPA_DestroyCallback((HDPA)v13, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IUICommand>, 0LL);
        v23 = 0LL;
LABEL_43:
        if ( v10 )
        {
          DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IAssocHandler>, 0LL);
          v10 = 0LL;
          hdpa = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
LABEL_47:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        if ( v10 )
        {
          DPA_DestroyCallback(
            v10,
            (PFNDAENUMCALLBACK)CDPA_Base<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::_StandardDestroyCB,
            0LL);
          DPA_Destroy(0LL);
        }
        if ( appended >= 0 )
        {
LABEL_50:
          (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 40LL))(*ppv);
          *a2 = (struct IEnumUICommand *)*ppv;
          (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 8LL))(*ppv);
        }
        return (unsigned int)appended;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl) )
      {
        v16 = v30;
        Ptr = (struct IUnknown *)CDPA_Base<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::GetPtr(&hdpa, i);
        if ( (int)_CreateOpenWithUICommand(Ptr, &v25, v16) < 0 )
          continue;
        if ( (int)CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::AppendPtr((HDPA *)&v23, v25) >= 0 )
          (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v25 + 8LL))(v25);
      }
      else
      {
        v18 = (struct IUnknown *)CDPA_Base<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::GetPtr(&hdpa, i);
        if ( (int)_CreateOpenWithUICommand_Old(v18, &v25) < 0 )
          continue;
        if ( (int)CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::AppendPtr((HDPA *)&v23, v25) >= 0 )
          (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v25 + 8LL))(v25);
      }
      (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
  return (unsigned int)appended;
}
