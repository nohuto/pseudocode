/*
 * XREFs of CreateFilterConditionFromPropertyValue
 * Callers:
 *     ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateFilterConditionFromPropertyValue(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3,
        IID *a4,
        void **a5)
{
  int Instance; // esi
  const unsigned __int16 *v9; // rdx
  BOOL v10; // eax
  struct ICondition ***v11; // rbx
  unsigned int v12; // r14d
  void *v13; // rdi
  unsigned int v14; // r8d
  void *v15; // rdi
  void **v17; // [rsp+28h] [rbp-79h]
  HDPA hdpa; // [rsp+40h] [rbp-61h] BYREF
  __int64 v19; // [rsp+48h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-51h] BYREF
  void *v21; // [rsp+58h] [rbp-49h] BYREF
  int v22; // [rsp+60h] [rbp-41h] BYREF
  PROPVARIANT v23; // [rsp+68h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-21h] BYREF
  struct _tagpropertykey v25; // [rsp+98h] [rbp-9h] BYREF

  Instance = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, __int64))(*(_QWORD *)a1 + 24LL))(
               a1,
               &v25,
               a3);
  if ( Instance >= 0 )
  {
    memset(&v23, 0, sizeof(v23));
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, PROPVARIANT *))a2->lpVtbl[1].Release)(a2, &v23);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)a1 + 176LL))(
                   a1,
                   &v23,
                   0LL,
                   &pv);
      if ( Instance >= 0 )
      {
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
               &v19) < 0 )
        {
          Instance = CreateFilterConditionValueEx(
                       (const unsigned __int16 *)pv,
                       v9,
                       &v25,
                       1u,
                       &v23,
                       (const unsigned __int16 *)v17,
                       &hdpa);
          if ( Instance >= 0 )
          {
            Instance = (**(__int64 (__fastcall ***)(HDPA, IID *, void **))hdpa)(hdpa, a4, a5);
            (*(void (__fastcall **)(HDPA))(*(_QWORD *)hdpa + 16LL))(hdpa);
          }
        }
        else
        {
          Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 96LL))(v19, &v22);
          if ( Instance >= 0 )
          {
            hdpa = 0LL;
            v10 = CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v22);
            v11 = (struct ICondition ***)hdpa;
            if ( v10 )
            {
              Instance = 0;
              v12 = 0;
              if ( v22 <= 0 )
              {
LABEL_17:
                if ( v11 )
                {
                  v14 = *(_DWORD *)v11;
                }
                else
                {
                  v14 = 0;
                }
                Instance = SHCombineMultipleConditions(
                             1u,
                             v11[1],
                             v14,
                             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                             &v21);
                if ( Instance >= 0 )
                {
                  v15 = v21;
                  Instance = CFilterCondition::s_CreateInstance(
                               (const unsigned __int16 *)pv,
                               0LL,
                               (__int64)&v25,
                               0,
                               (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v21,
                               a4,
                               a5);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
                }
              }
              else
              {
                while ( Instance >= 0 )
                {
                  memset(&pvar, 0, sizeof(pvar));
                  Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v19 + 88LL))(
                               v19,
                               v12,
                               &pvar);
                  if ( Instance >= 0 )
                  {
                    Instance = SHCreateLeafCondition(
                                 &v25,
                                 1u,
                                 &pvar,
                                 &pszStart,
                                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                 &v21);
                    if ( Instance >= 0 )
                    {
                      v13 = v21;
                      Instance = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(&hdpa, v21);
                      if ( Instance >= 0 )
                      {
                        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
                    }
                    PropVariantClear(&pvar);
                  }
                  if ( (int)++v12 >= v22 )
                  {
                    if ( Instance < 0 )
                    {
                      break;
                    }
                    goto LABEL_17;
                  }
                }
              }
              if ( v11 )
              {
                DPA_DestroyCallback(
                  (HDPA)v11,
                  (PFNDAENUMCALLBACK)CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB,
                  0LL);
                v11 = 0LL;
              }
            }
            else
            {
              Instance = -2147024882;
            }
            if ( v11 )
            {
              DPA_DestroyCallback(
                (HDPA)v11,
                (PFNDAENUMCALLBACK)CDPA_Base<ICondition,CTContainer_PolicyUnOwned<ICondition>>::_StandardDestroyCB,
                0LL);
              DPA_Destroy(0LL);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        CoTaskMemFree(pv);
      }
      PropVariantClear(&v23);
    }
  }
  return (unsigned int)Instance;
}
