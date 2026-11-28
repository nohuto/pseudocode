/*
 * XREFs of ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18057FCA8
 * Callers:
 *     ?GetKeysInFilterCondition@@YAJPEAUIFilterCondition@@PEAUIPropertyKeyStore@@@Z @ 0x18057B868 (-GetKeysInFilterCondition@@YAJPEAUIFilterCondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18057FCA8 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1802563A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180256554 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnsureKeyInKeyStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z @ 0x18057AA6C (-EnsureKeyInKeyStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18057FCA8 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall _GetKeysInConditionWorker(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  int KeysInConditionWorker; // ebx
  struct ICondition *v6; // [rsp+20h] [rbp-48h] BYREF
  struct IEnumUnknown *v7; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-38h] BYREF
  struct _tagpropertykey v9; // [rsp+38h] [rbp-30h] BYREF

  KeysInConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, unsigned int *))a1->lpVtbl->GetConditionType)(
                            a1,
                            &v8);
  if ( KeysInConditionWorker >= 0 )
  {
    if ( v8 <= 2 )
    {
      KeysInConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
                                a1,
                                &GUID_00000100_0000_0000_c000_000000000046,
                                &v7);
      if ( KeysInConditionWorker >= 0 )
      {
        do
        {
          if ( (int)SHNextObjectFromEnumUnknown(v7, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v6) < 0 )
            break;
          KeysInConditionWorker = _GetKeysInConditionWorker(v6, a2);
          ((void (__fastcall *)(struct ICondition *))v6->lpVtbl->Release)(v6);
        }
        while ( KeysInConditionWorker >= 0 );
        ((void (__fastcall *)(struct IEnumUnknown *))v7->lpVtbl->Release)(v7);
      }
    }
    else if ( v8 == 3 )
    {
      KeysInConditionWorker = SHGetComparisonInfo(a1, &v9, 0LL, 0LL);
      if ( KeysInConditionWorker >= 0 )
        return (unsigned int)EnsureKeyInKeyStore(a2, &v9);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)KeysInConditionWorker;
}
