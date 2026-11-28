/*
 * XREFs of ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x18042B1D4
 * Callers:
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x18042B1D4 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18042B4B0 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180063CC8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180256250 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ??$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z @ 0x180297B4C (--$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x18042B1D4 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::_RemoveKeysFromCondition(
        CSuggestFilterWorker *this,
        struct ICondition *a2,
        struct ICondition **a3)
{
  int Instance; // ebx
  struct IConditionVtbl *lpVtbl; // rax
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  PCWSTR pszName; // [rsp+30h] [rbp-29h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+38h] [rbp-21h] BYREF
  struct ICondition *v13; // [rsp+40h] [rbp-19h] BYREF
  __int64 v14; // [rsp+48h] [rbp-11h] BYREF
  enum tagCONDITION_TYPE v15; // [rsp+50h] [rbp-9h] BYREF
  int v16; // [rsp+54h] [rbp-5h] BYREF
  PROPERTYKEY ppropkey; // [rsp+58h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF

  *a3 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct ICondition *, enum tagCONDITION_TYPE *))a2->lpVtbl->GetConditionType)(
               a2,
               &v15);
  if ( Instance >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    if ( v15 == CT_LEAF_CONDITION )
    {
      Instance = ((__int64 (__fastcall *)(struct ICondition *, PCWSTR *, int *, PROPVARIANT *))lpVtbl->GetComparisonInfo)(
                   a2,
                   &pszName,
                   &v16,
                   &pvar);
      if ( Instance >= 0 )
      {
        Instance = PSGetPropertyKeyFromName(pszName, &ppropkey);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *))(**((_QWORD **)this + 15) + 56LL))(
                       *((_QWORD *)this + 15),
                       &ppropkey);
          if ( Instance == 1 && !(unsigned int)operator==((const GUID *)this + 8, &ppropkey.fmtid) )
            Instance = ((__int64 (__fastcall *)(struct ICondition *, struct ICondition **))a2->lpVtbl->Clone)(a2, a3);
        }
        CoTaskMemFree((LPVOID)pszName);
        PropVariantClear(&pvar);
      }
    }
    else
    {
      Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))lpVtbl->GetSubConditions)(
                   a2,
                   &GUID_00000100_0000_0000_c000_000000000046,
                   &v14);
      if ( Instance >= 0 )
      {
        Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&pszName);
        if ( Instance >= 0 )
        {
          while ( !(unsigned int)NextObject<ICondition>(v14, &v13) )
          {
            if ( !(unsigned int)CSuggestFilterWorker::_RemoveKeysFromCondition(this, v13, (struct ICondition **)&ppv)
              && ppv )
            {
              (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszName + 40LL))(pszName);
              ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
            }
            ((void (__fastcall *)(struct ICondition *))v13->lpVtbl->Release)(v13);
          }
          if ( (*(int (__fastcall **)(PCWSTR, int *))(*(_QWORD *)pszName + 24LL))(pszName, &v16) >= 0 && v16 )
          {
            Instance = CoCreateInstance(
                         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                         0LL,
                         1u,
                         &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                         (LPVOID *)&ppv);
            if ( Instance >= 0 )
            {
              Instance = SHCreateAndOrConditionEx(
                           v15,
                           (struct IObjectArray *)pszName,
                           ppv,
                           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                           (void **)a3);
              ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
            }
          }
          else
          {
            Instance = 1;
          }
          (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszName + 16LL))(pszName);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  return (unsigned int)Instance;
}
