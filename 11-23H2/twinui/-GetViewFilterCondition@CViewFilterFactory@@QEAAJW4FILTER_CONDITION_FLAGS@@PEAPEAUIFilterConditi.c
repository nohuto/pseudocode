/*
 * XREFs of ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180321384
 * Callers:
 *     ?OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z @ 0x180322790 (-OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18008A9C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x18032398C (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180323F88 (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803245E4 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803249C8 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1803250C4 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x180325238 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180327160 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CViewFilterFactory::GetViewFilterCondition(
        CViewFilterFactory *a1,
        const struct _GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // edi
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int Instance; // ebx
  const struct _GUID *v9; // r9
  int v10; // eax
  const struct _GUID *v11; // r9
  __int64 v12; // r8
  const struct _GUID *v14; // [rsp+30h] [rbp-30h]
  void *v15; // [rsp+40h] [rbp-20h] BYREF
  struct tagPROPVARIANT v16; // [rsp+48h] [rbp-18h] BYREF
  struct IObjectCollection *v17; // [rsp+90h] [rbp+30h] BYREF
  struct IObjectCollection *v18; // [rsp+98h] [rbp+38h] BYREF

  v4 = (unsigned int)a2;
  *a3 = 0LL;
  v18 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v18);
  if ( Instance >= 0 )
  {
    if ( (v4 & 0x42) == 0x42 )
    {
      Instance = -2147024891;
      goto LABEL_29;
    }
    if ( (v4 & 0x40) != 0
      || (Instance = CViewFilterFactory::_AddItemConditions(a1, 0LL, v4, v18), Instance >= 0)
      && ((v4 & 1) != 0 || (Instance = CViewFilterFactory::_AddItemConditions(a1, 1LL, v4, v18), Instance >= 0)) )
    {
      if ( (v4 & 2) != 0
        || (Instance = CViewFilterFactory::_AddFolderConditions(a1, 0LL, v4, v18), Instance >= 0)
        && ((v4 & 1) != 0 || (Instance = CViewFilterFactory::_AddFolderConditions(a1, 1LL, v4, v18), Instance >= 0)) )
      {
        v17 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)&v17);
        if ( Instance >= 0 )
        {
          if ( (v4 & 0x388) != 0 )
          {
            v10 = CViewFilterFactory::_AddFolderReparsePointCondition(a1, v4, v17);
          }
          else
          {
            if ( (v4 & 0x38) == 0 )
            {
LABEL_18:
              v15 = 0LL;
              Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v18, v9, &v15);
              if ( Instance >= 0 )
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v17->lpVtbl->AddObject)(
                             v17,
                             v15);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
              if ( Instance >= 0 )
              {
                if ( (v4 & 4) != 0 )
                  goto LABEL_25;
                v15 = 0LL;
                v16.vt = 11;
                v16.iVal = -1;
                Instance = CViewFilterFactory::_CreateLeafCondition(
                             a1,
                             &PKEY_NotUserContent,
                             COP_NOTEQUAL,
                             &v16,
                             L"System.StructuredQueryType.Boolean",
                             L"!x-sys-default-locale",
                             v14,
                             &v15);
                if ( Instance >= 0 )
                  ((void (__fastcall *)(struct IObjectCollection *, void *))v17->lpVtbl->AddObject)(v17, v15);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
                if ( Instance >= 0 )
                {
LABEL_25:
                  v15 = 0LL;
                  Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v17, v11, &v15);
                  if ( Instance >= 0 )
                    Instance = CFilterCondition::s_CreateInstance(
                                 &pszDefault,
                                 &pszDefault,
                                 v12,
                                 4LL,
                                 v15,
                                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                                 a3);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
                }
              }
              goto LABEL_28;
            }
            v10 = CViewFilterFactory::_AddLinkSystemHiddenCondition(a1, v4, v17);
          }
          Instance = v10;
          if ( v10 >= 0 )
            goto LABEL_18;
        }
LABEL_28:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      }
    }
  }
LABEL_29:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  return (unsigned int)Instance;
}
