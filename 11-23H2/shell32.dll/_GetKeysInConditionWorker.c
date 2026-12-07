/*
 * XREFs of ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 *     ?GetKeysInFilterCondition@@YAJPEAUIFilterCondition@@PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 *     ?EnsureKeyInKeyStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
          {
            break;
          }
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
      {
        return (unsigned int)EnsureKeyInKeyStore(a2, &v9);
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)KeysInConditionWorker;
}
