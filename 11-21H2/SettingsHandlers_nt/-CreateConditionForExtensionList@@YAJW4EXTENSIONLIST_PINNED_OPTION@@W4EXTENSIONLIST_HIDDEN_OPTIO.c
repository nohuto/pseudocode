/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1801E6930
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18020D2D4 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E35B0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EC548 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EC6A0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x1801ECF38 (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateConditionForExtensionList(
        int a1,
        __int64 a2,
        int a3,
        const struct _tagpropertykey *a4,
        __int64 a5,
        unsigned int a6,
        void **a7)
{
  void **v7; // r13
  HRESULT Instance; // eax
  __int64 v12; // rdx
  int v13; // ebx
  struct ICondition **v14; // rsi
  unsigned __int64 v15; // rdi
  __int64 *v16; // rax
  const unsigned __int16 *v17; // r9
  SHORT v18; // cx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  __int64 *v22; // rax
  const unsigned __int16 *v23; // r9
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // r14d
  __int64 *v28; // rax
  const unsigned __int16 *v29; // r9
  int v30; // eax
  __int64 v31; // rcx
  unsigned __int64 v32; // r15
  _QWORD **v33; // r14
  unsigned int v34; // r12d
  __int64 v35; // rax
  struct ICondition *v36; // rcx
  __int64 *v37; // rax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rax
  unsigned int i; // r14d
  __int64 v43; // rcx
  LPVOID *ppv; // [rsp+28h] [rbp-91h]
  struct IRichChunk *v46; // [rsp+30h] [rbp-89h]
  struct IRichChunk *v47; // [rsp+38h] [rbp-81h]
  struct IRichChunk *v48; // [rsp+40h] [rbp-79h]
  const struct _GUID *v49; // [rsp+50h] [rbp-69h]
  struct _GUID v50; // [rsp+68h] [rbp-51h] BYREF
  struct tagPROPVARIANT v51; // [rsp+78h] [rbp-41h] BYREF
  struct ICondition **v52; // [rsp+90h] [rbp-29h] BYREF
  unsigned __int64 v53; // [rsp+98h] [rbp-21h]
  __int64 v54; // [rsp+A0h] [rbp-19h]
  __int64 v55; // [rsp+A8h] [rbp-11h]
  LPVOID pv; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v57[2]; // [rsp+B8h] [rbp-1h]
  __int64 v58; // [rsp+C0h] [rbp+7h]
  __int64 v59; // [rsp+C8h] [rbp+Fh]

  v7 = a7;
  *(_QWORD *)&v50.Data1 = 0LL;
  *a7 = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v50);
  v12 = 0LL;
  v13 = Instance;
  if ( Instance < 0 )
    goto LABEL_53;
  v52 = 0LL;
  v14 = 0LL;
  v53 = 0LL;
  v15 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  if ( a1 )
  {
    *(_QWORD *)v50.Data4 = 0LL;
    v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>((__int64 *)v50.Data4);
    v51.vt = 11;
    if ( a1 == 1 )
      v18 = -1;
    else
      v18 = 0;
    v51.iVal = v18;
    v19 = SHCreateLeafConditionEx(
            &PKEY_AppContract_Pinned,
            COP_EQUAL,
            &v51,
            v17,
            (const unsigned __int16 *)ppv,
            v46,
            v47,
            v48,
            *(struct IConditionFactory2 **)&v50.Data1,
            v49,
            (void **)v16);
    v12 = 0LL;
    v13 = v19;
    if ( v19 >= 0 )
    {
      v20 = _AddConditionToArray(&v52, *(_QWORD *)v50.Data4);
      v15 = v53;
      v13 = v20;
      v14 = v52;
      v12 = 0LL;
    }
    v21 = *(_QWORD *)v50.Data4;
    if ( *(_QWORD *)v50.Data4 )
    {
      *(_QWORD *)v50.Data4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v12 = 0LL;
    }
    if ( v13 < 0 )
      goto LABEL_48;
  }
  if ( a3 == 1 )
  {
    *(_QWORD *)v50.Data4 = 0LL;
    v22 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>((__int64 *)v50.Data4);
    v51.vt = 5;
    v51.hVal.QuadPart = 0LL;
    v24 = SHCreateLeafConditionEx(
            &PKEY_AppContract_Relevance,
            COP_GREATERTHAN,
            &v51,
            v23,
            (const unsigned __int16 *)ppv,
            v46,
            v47,
            v48,
            *(struct IConditionFactory2 **)&v50.Data1,
            v49,
            (void **)v22);
    v12 = 0LL;
    v13 = v24;
    if ( v24 >= 0 )
    {
      v25 = _AddConditionToArray(&v52, *(_QWORD *)v50.Data4);
      v15 = v53;
      v13 = v25;
      v14 = v52;
      v12 = 0LL;
    }
    v26 = *(_QWORD *)v50.Data4;
    if ( *(_QWORD *)v50.Data4 )
    {
      *(_QWORD *)v50.Data4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      v12 = 0LL;
    }
    if ( v13 < 0 )
      goto LABEL_48;
  }
  if ( a4->pid
    || *(_QWORD *)&a4->fmtid.Data1 != *(_QWORD *)&PKEY_Null.fmtid.Data1
    || *(_QWORD *)a4->fmtid.Data4 != *(_QWORD *)PKEY_Null.fmtid.Data4 )
  {
    if ( !a5 || !a6 )
      goto LABEL_38;
    pv = 0LL;
    v27 = 0;
    *(_QWORD *)v57 = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    while ( v27 < a6 )
    {
      *(_QWORD *)v50.Data4 = 0LL;
      v28 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>((__int64 *)v50.Data4);
      v51.vt = 31;
      v51.hVal.QuadPart = *(_QWORD *)(a5 + 8LL * v27);
      v30 = SHCreateLeafConditionEx(
              a4,
              COP_EQUAL,
              &v51,
              v29,
              (const unsigned __int16 *)ppv,
              v46,
              v47,
              v48,
              *(struct IConditionFactory2 **)&v50.Data1,
              v49,
              (void **)v28);
      v12 = 0LL;
      v13 = v30;
      if ( v30 >= 0 )
      {
        v13 = _AddConditionToArray(&pv, *(_QWORD *)v50.Data4);
        v12 = 0LL;
      }
      v31 = *(_QWORD *)v50.Data4;
      if ( *(_QWORD *)v50.Data4 )
      {
        *(_QWORD *)v50.Data4 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        v12 = 0LL;
      }
      ++v27;
      if ( v13 < 0 )
      {
        v32 = *(_QWORD *)v57;
LABEL_30:
        v33 = (_QWORD **)pv;
        goto LABEL_31;
      }
    }
    v32 = *(_QWORD *)v57;
    if ( !*(_QWORD *)v57 )
      goto LABEL_30;
    *(_QWORD *)v50.Data4 = 0LL;
    v37 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>((__int64 *)v50.Data4);
    v33 = (_QWORD **)pv;
    v38 = SHCombineMultipleConditionsEx(
            CT_OR_CONDITION,
            (struct ICondition **)pv,
            v32,
            *(struct IConditionFactory2 **)&v50.Data1,
            (const struct _GUID *)ppv,
            (void **)v37);
    v12 = 0LL;
    v13 = v38;
    if ( v38 >= 0 )
    {
      v39 = _AddConditionToArray(&v52, *(_QWORD *)v50.Data4);
      v15 = v53;
      v13 = v39;
      v14 = v52;
      v12 = 0LL;
    }
    v40 = *(_QWORD *)v50.Data4;
    if ( *(_QWORD *)v50.Data4 )
    {
      *(_QWORD *)v50.Data4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      v12 = 0LL;
    }
LABEL_31:
    v34 = 0;
    if ( v32 )
    {
      v35 = 0LL;
      do
      {
        (*(void (__fastcall **)(_QWORD *, __int64))(*v33[v35] + 16LL))(v33[v35], v12);
        v35 = ++v34;
      }
      while ( v34 < v32 );
      v12 = 0LL;
    }
    if ( v33 )
    {
      CoTaskMemFree(v33);
      v12 = 0LL;
    }
    if ( v13 >= 0 )
    {
LABEL_38:
      v7 = a7;
      goto LABEL_39;
    }
LABEL_48:
    if ( !v15 )
      goto LABEL_51;
    goto LABEL_49;
  }
LABEL_39:
  if ( !v15 )
    goto LABEL_51;
  if ( v15 != 1 )
  {
    v13 = SHCombineMultipleConditionsEx(
            CT_AND_CONDITION,
            v14,
            v15,
            *(struct IConditionFactory2 **)&v50.Data1,
            (const struct _GUID *)ppv,
            v7);
    v12 = 0LL;
    goto LABEL_48;
  }
  v36 = *v14;
  *v7 = *v14;
  ((void (__fastcall *)(struct ICondition *, _QWORD))v36->lpVtbl->AddRef)(v36, 0LL);
  v12 = 0LL;
LABEL_49:
  v41 = 0LL;
  for ( i = 0; i < v15; v41 = ++i )
    ((void (__fastcall *)(struct ICondition *, __int64))v14[v41]->lpVtbl->Release)(v14[v41], v12);
LABEL_51:
  if ( v14 )
    CoTaskMemFree(v14);
LABEL_53:
  v43 = *(_QWORD *)&v50.Data1;
  if ( *(_QWORD *)&v50.Data1 )
  {
    *(_QWORD *)&v50.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  return (unsigned int)v13;
}
