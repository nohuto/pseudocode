/*
 * XREFs of ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1802B3340
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x180165C4C (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x180167FF0 (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x18029B590 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18029B650 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?AppendPtr@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QEAAJPEAUIUICommand@@PEAH@Z @ 0x1802B248C (-AppendPtr@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QEAAJPEAUIUICo.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802B2A80 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x1802B89D8 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x180422244 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleItemSplitDefaultCommand::EnumSubCommands(
        CSingleItemSplitDefaultCommand *this,
        struct IEnumUICommand **a2)
{
  int appended; // esi
  void **ppv; // r14
  HDPA v5; // rbx
  int v6; // ecx
  struct IUnknown ***v7; // rdi
  int i; // esi
  int v9; // eax
  struct IAssocHandler *Ptr; // rax
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v12; // r8
  struct IUnknown ***v14; // [rsp+40h] [rbp-40h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-38h] BYREF
  struct IUICommand *v16; // [rsp+50h] [rbp-30h] BYREF
  void *v17; // [rsp+58h] [rbp-28h] BYREF
  void *v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  appended = 0;
  ppv = (void **)((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
    goto LABEL_40;
  appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 6) + 24LL))(
               *((_QWORD *)this + 6),
               0LL,
               &BHID_EnumAssocHandlers,
               &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
               &v19);
  if ( appended >= 0 )
  {
    hdpa = 0LL;
    appended = PopulateSortedListFromIEnumAssocHandlers(v19, &hdpa);
    if ( appended < 0 )
    {
      v5 = hdpa;
    }
    else
    {
      v5 = hdpa;
      v6 = hdpa ? *(_DWORD *)hdpa : 0;
      v7 = (struct IUnknown ***)DPA_Create(v6);
      v14 = v7;
      if ( v7 )
      {
        for ( i = 0; ; ++i )
        {
          v9 = v5 ? *(_DWORD *)v5 : 0;
          if ( i >= v9 )
            break;
          Ptr = (struct IAssocHandler *)DPA_GetPtr(v5, i);
          if ( (int)_CreateOpenWithUICommand(Ptr, &v16) >= 0 )
          {
            if ( (int)CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::AppendPtr((HDPA *)&v14, v16) >= 0 )
              (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v16 + 8LL))(v16);
            (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
        if ( *(int *)v7 <= 0 )
        {
          appended = -2147467259;
        }
        else
        {
          Task = _FindTask(&UICID_Separator);
          appended = CreateExplorerCommandFromDef(0LL, Task, v12, &v18);
          if ( appended >= 0 )
          {
            appended = CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::AppendPtr((HDPA *)&v14, v18);
            if ( appended >= 0 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 8LL))(v18);
              if ( (int)CreateOpenWithStoreCommand(&v16) >= 0 )
              {
                if ( (int)CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::AppendPtr((HDPA *)&v14, v16) >= 0 )
                  (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v16 + 8LL))(v16);
                (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v16 + 16LL))(v16);
              }
              appended = Create_IUICommandEx(
                           0LL,
                           (const struct tagWVTASKITEM *)&off_180627460,
                           0LL,
                           0,
                           &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                           &v17);
              if ( appended >= 0 )
              {
                appended = CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::AppendPtr((HDPA *)&v14, v17);
                if ( appended >= 0 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 8LL))(v17);
                  appended = Create_IEnumUICommandWithArray(
                               0LL,
                               0LL,
                               0,
                               v7[1],
                               *(_DWORD *)v7,
                               &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                               ppv);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        DPA_DestroyCallback((HDPA)v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IUICommand>, 0LL);
      }
      else
      {
        appended = -2147024882;
      }
      if ( v5 )
      {
        DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IAssocHandler>, 0LL);
        v5 = 0LL;
        hdpa = 0LL;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    if ( v5 )
    {
      DPA_DestroyCallback(
        v5,
        (PFNDAENUMCALLBACK)CDPA_Base<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::_StandardDestroyCB,
        0LL);
      DPA_Destroy(0LL);
    }
    if ( appended >= 0 )
    {
LABEL_40:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 40LL))(*ppv);
      *a2 = (struct IEnumUICommand *)*ppv;
      (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 8LL))(*ppv);
    }
  }
  return (unsigned int)appended;
}
