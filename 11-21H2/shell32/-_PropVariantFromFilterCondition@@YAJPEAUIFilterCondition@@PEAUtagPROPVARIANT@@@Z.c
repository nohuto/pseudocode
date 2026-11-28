/*
 * XREFs of ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x1801F6C0C
 * Callers:
 *     ?v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800409D0 (-v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180040D1C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800412F8 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x180047188 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F322C (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801F5054 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F5204 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _PropVariantFromFilterCondition(struct IFilterCondition *a1, struct tagPROPVARIANT *a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  BOOL v6; // edi
  __int64 v7; // rax
  struct ICondition *v9; // [rsp+20h] [rbp-39h] BYREF
  void *v10; // [rsp+28h] [rbp-31h] BYREF
  struct ICondition *v11; // [rsp+30h] [rbp-29h] BYREF
  struct IEnumUnknown *v12; // [rsp+38h] [rbp-21h] BYREF
  int v13; // [rsp+40h] [rbp-19h] BYREF
  struct _tagpropertykey v14; // [rsp+48h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp+7h] BYREF
  struct _tagpropertykey v16; // [rsp+78h] [rbp+1Fh] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)a1 + 88LL))(a1, &v9);
  if ( v4 >= 0 )
  {
    v4 = ((__int64 (__fastcall *)(struct ICondition *, int *))v9->lpVtbl->GetConditionType)(v9, &v13);
    if ( v4 >= 0 )
    {
      if ( v13 == 1 )
      {
        v4 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct _tagpropertykey *))(*(_QWORD *)a1 + 80LL))(
               a1,
               &v14);
        if ( v4 >= 0 )
        {
          v5 = (int)IsMultiValueProperty(&v14);
          v4 = CMultipleValues_CreateInstance(0LL, &v14, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v10);
          if ( v4 >= 0 )
          {
            v4 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))v9->lpVtbl->GetSubConditions)(
                   v9,
                   &GUID_00000100_0000_0000_c000_000000000046,
                   &v12);
            if ( v4 >= 0 )
            {
              v6 = 0;
              do
              {
                if ( v6
                  || (int)SHNextObjectFromEnumUnknown(v12, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v11) < 0 )
                {
                  break;
                }
                memset(&pvar, 0, sizeof(pvar));
                v4 = SHGetComparisonInfo(v11, &v16, 0LL, &pvar);
                if ( v4 >= 0 )
                {
                  if ( v16.pid == v14.pid )
                  {
                    v7 = *(_QWORD *)&v16.fmtid.Data1 - *(_QWORD *)&v14.fmtid.Data1;
                    if ( *(_QWORD *)&v16.fmtid.Data1 == *(_QWORD *)&v14.fmtid.Data1 )
                      v7 = *(_QWORD *)v16.fmtid.Data4 - *(_QWORD *)v14.fmtid.Data4;
                    if ( !v7 )
                    {
                      v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v10 + 72LL))(v10, &pvar);
                      v6 = v5 == 0;
                    }
                  }
                  PropVariantClear(&pvar);
                }
                ((void (__fastcall *)(struct ICondition *))v11->lpVtbl->Release)(v11);
              }
              while ( v4 >= 0 );
              ((void (__fastcall *)(struct IEnumUnknown *))v12->lpVtbl->Release)(v12);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v10 + 40LL))(v10, a2);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
      else if ( v13 == 3 )
      {
        v4 = SHGetComparisonInfo(v9, 0LL, 0LL, a2);
      }
      else
      {
        v4 = -2147467259;
      }
    }
    ((void (__fastcall *)(struct ICondition *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)v4;
}
