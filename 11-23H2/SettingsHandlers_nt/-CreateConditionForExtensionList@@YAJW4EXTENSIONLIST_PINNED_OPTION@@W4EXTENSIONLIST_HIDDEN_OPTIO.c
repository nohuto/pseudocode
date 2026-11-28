/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180217738
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023B6D4 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18020E154 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180216C60 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18021C1A4 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18021C314 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x18021CAF4 (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
  void **v7; // r12
  HRESULT Instance; // ebx
  struct ICondition **v12; // rsi
  unsigned __int64 v13; // rdi
  const unsigned __int16 *v14; // r9
  HRESULT v15; // eax
  void *v16; // r10
  const unsigned __int16 *v17; // r9
  HRESULT v18; // eax
  unsigned int v19; // r14d
  const unsigned __int16 *v20; // r9
  unsigned __int64 v21; // r15
  _QWORD **v22; // r14
  unsigned int v23; // r12d
  unsigned __int64 v24; // rax
  struct ICondition *v25; // rcx
  HRESULT v26; // eax
  unsigned int v27; // r14d
  unsigned __int64 v28; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-91h]
  struct IRichChunk *v31; // [rsp+30h] [rbp-89h]
  struct IRichChunk *v32; // [rsp+38h] [rbp-81h]
  struct IRichChunk *v33; // [rsp+40h] [rbp-79h]
  const struct _GUID *v34; // [rsp+50h] [rbp-69h]
  struct _GUID v35; // [rsp+68h] [rbp-51h] BYREF
  struct tagPROPVARIANT v36; // [rsp+78h] [rbp-41h] BYREF
  struct ICondition **v37; // [rsp+90h] [rbp-29h] BYREF
  unsigned __int64 v38; // [rsp+98h] [rbp-21h]
  __int64 v39; // [rsp+A0h] [rbp-19h]
  __int64 v40; // [rsp+A8h] [rbp-11h]
  LPVOID pv; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v42[2]; // [rsp+B8h] [rbp-1h]
  void *v43; // [rsp+C0h] [rbp+7h]
  void *v44; // [rsp+C8h] [rbp+Fh]

  v7 = a7;
  *(_QWORD *)&v35.Data1 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v35);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v35);
  if ( Instance < 0 )
    goto LABEL_45;
  v37 = 0LL;
  v12 = 0LL;
  v38 = 0LL;
  v13 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( !a1 )
    goto LABEL_48;
  *(_QWORD *)v35.Data4 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v35.Data4);
  v36.vt = 11;
  if ( a1 == 1 )
    v36.iVal = -1;
  else
    v36.iVal = 0;
  Instance = SHCreateLeafConditionEx(
               &PKEY_AppContract_Pinned,
               COP_EQUAL,
               &v36,
               v14,
               (const unsigned __int16 *)ppv,
               v31,
               v32,
               v33,
               *(struct IConditionFactory2 **)&v35.Data1,
               v34,
               (void **)v35.Data4);
  if ( Instance >= 0 )
  {
    v15 = _AddConditionToArray(&v37, *(_QWORD *)v35.Data4);
    v13 = v38;
    Instance = v15;
    v12 = v37;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v35.Data4);
  v16 = 0LL;
  if ( Instance >= 0 )
  {
LABEL_48:
    if ( a3 != 1 )
      goto LABEL_49;
    *(_QWORD *)v35.Data4 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v35.Data4);
    v36.vt = 5;
    v36.hVal.QuadPart = 0LL;
    Instance = SHCreateLeafConditionEx(
                 &PKEY_AppContract_Relevance,
                 COP_GREATERTHAN,
                 &v36,
                 v17,
                 (const unsigned __int16 *)ppv,
                 v31,
                 v32,
                 v33,
                 *(struct IConditionFactory2 **)&v35.Data1,
                 v34,
                 (void **)v35.Data4);
    if ( Instance >= 0 )
    {
      v18 = _AddConditionToArray(&v37, *(_QWORD *)v35.Data4);
      v13 = v38;
      Instance = v18;
      v12 = v37;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v35.Data4);
    v16 = 0LL;
    if ( Instance >= 0 )
    {
LABEL_49:
      if ( !(unsigned int)operator==((__int64)a4, (__int64)&PKEY_Null) )
      {
        if ( a5 && a6 )
        {
          pv = v16;
          v19 = (unsigned int)v16;
          *(_QWORD *)v42 = v16;
          v43 = v16;
          v44 = v16;
          while ( v19 < a6 )
          {
            *(_QWORD *)v35.Data4 = v16;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v35.Data4);
            v36.vt = 31;
            v36.hVal.QuadPart = *(_QWORD *)(a5 + 8LL * v19);
            Instance = SHCreateLeafConditionEx(
                         a4,
                         COP_EQUAL,
                         &v36,
                         v20,
                         (const unsigned __int16 *)ppv,
                         v31,
                         v32,
                         v33,
                         *(struct IConditionFactory2 **)&v35.Data1,
                         v34,
                         (void **)v35.Data4);
            if ( Instance >= 0 )
              Instance = _AddConditionToArray(&pv, *(_QWORD *)v35.Data4);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v35.Data4);
            v16 = 0LL;
            ++v19;
            if ( Instance < 0 )
            {
              v21 = *(_QWORD *)v42;
LABEL_22:
              v22 = (_QWORD **)pv;
              goto LABEL_23;
            }
          }
          v21 = *(_QWORD *)v42;
          if ( !*(_QWORD *)v42 )
            goto LABEL_22;
          *(_QWORD *)v35.Data4 = v16;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v35.Data4);
          v22 = (_QWORD **)pv;
          Instance = SHCombineMultipleConditionsEx(
                       CT_OR_CONDITION,
                       (struct ICondition **)pv,
                       v21,
                       *(struct IConditionFactory2 **)&v35.Data1,
                       (const struct _GUID *)ppv,
                       (void **)v35.Data4);
          if ( Instance >= 0 )
          {
            v26 = _AddConditionToArray(&v37, *(_QWORD *)v35.Data4);
            v13 = v38;
            Instance = v26;
            v12 = v37;
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v35.Data4);
          v16 = 0LL;
LABEL_23:
          v23 = (unsigned int)v16;
          if ( v21 )
          {
            v24 = (unsigned __int64)v16;
            do
            {
              (*(void (__fastcall **)(_QWORD *))(*v22[v24] + 16LL))(v22[v24]);
              v24 = ++v23;
            }
            while ( v23 < v21 );
            v16 = 0LL;
          }
          if ( v22 )
          {
            CoTaskMemFree(v22);
            v16 = 0LL;
          }
          if ( Instance < 0 )
            goto LABEL_40;
        }
        v7 = a7;
      }
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v25 = *v12;
          *v7 = *v12;
          ((void (__fastcall *)(struct ICondition *))v25->lpVtbl->AddRef)(v25);
        }
        else
        {
          Instance = SHCombineMultipleConditionsEx(
                       CT_AND_CONDITION,
                       v12,
                       v13,
                       *(struct IConditionFactory2 **)&v35.Data1,
                       (const struct _GUID *)ppv,
                       v7);
        }
        v16 = 0LL;
      }
    }
  }
LABEL_40:
  v27 = (unsigned int)v16;
  if ( v13 )
  {
    v28 = (unsigned __int64)v16;
    do
    {
      ((void (__fastcall *)(struct ICondition *))v12[v28]->lpVtbl->Release)(v12[v28]);
      v28 = ++v27;
    }
    while ( v27 < v13 );
  }
  if ( v12 )
    CoTaskMemFree(v12);
LABEL_45:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v35);
  return (unsigned int)Instance;
}
