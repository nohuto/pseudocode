/*
 * XREFs of ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x180257F74
 * Callers:
 *     ?v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180015BF0 (-v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180015EE4 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E684 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x1802559C8 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180256414 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802565C4 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _PropVariantFromFilterCondition(struct IFilterCondition *a1, struct tagPROPVARIANT *a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // edi
  struct ICondition *v8; // [rsp+20h] [rbp-39h] BYREF
  void *v9; // [rsp+28h] [rbp-31h] BYREF
  struct ICondition *v10; // [rsp+30h] [rbp-29h] BYREF
  struct IEnumUnknown *v11; // [rsp+38h] [rbp-21h] BYREF
  int v12; // [rsp+40h] [rbp-19h] BYREF
  struct _tagpropertykey rguid2; // [rsp+48h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp+7h] BYREF
  struct _tagpropertykey rguid1; // [rsp+78h] [rbp+1Fh] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)a1 + 88LL))(a1, &v8);
  if ( v4 >= 0 )
  {
    v4 = ((__int64 (__fastcall *)(struct ICondition *, int *))v8->lpVtbl->GetConditionType)(v8, &v12);
    if ( v4 >= 0 )
    {
      if ( v12 == 1 )
      {
        v4 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct _tagpropertykey *))(*(_QWORD *)a1 + 80LL))(
               a1,
               &rguid2);
        if ( v4 >= 0 )
        {
          v5 = (int)IsMultiValueProperty(&rguid2);
          v4 = CMultipleValues_CreateInstance(0LL, &rguid2, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v9);
          if ( v4 >= 0 )
          {
            v4 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))v8->lpVtbl->GetSubConditions)(
                   v8,
                   &GUID_00000100_0000_0000_c000_000000000046,
                   &v11);
            if ( v4 >= 0 )
            {
              v6 = 0;
              do
              {
                if ( v6
                  || (int)SHNextObjectFromEnumUnknown(v11, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v10) < 0 )
                {
                  break;
                }
                memset(&pvar, 0, sizeof(pvar));
                v4 = SHGetComparisonInfo(v10, &rguid1, 0LL, &pvar);
                if ( v4 >= 0 )
                {
                  if ( rguid1.pid == rguid2.pid && IsEqualGUID(&rguid1.fmtid, &rguid2.fmtid) )
                  {
                    v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v9 + 72LL))(v9, &pvar);
                    LOBYTE(v6) = v5 == 0;
                  }
                  PropVariantClear(&pvar);
                }
                ((void (__fastcall *)(struct ICondition *))v10->lpVtbl->Release)(v10);
              }
              while ( v4 >= 0 );
              ((void (__fastcall *)(struct IEnumUnknown *))v11->lpVtbl->Release)(v11);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v9 + 40LL))(v9, a2);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
      }
      else if ( v12 == 3 )
      {
        v4 = SHGetComparisonInfo(v8, 0LL, 0LL, a2);
      }
      else
      {
        v4 = -2147467259;
      }
    }
    ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v4;
}
