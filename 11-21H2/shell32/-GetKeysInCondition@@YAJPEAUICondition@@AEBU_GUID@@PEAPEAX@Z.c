/*
 * XREFs of ?GetKeysInCondition@@YAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180596DC4
 * Callers:
 *     IsAQSFilter @ 0x180596E74 (IsAQSFilter.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x1804E5928 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall GetKeysInCondition(struct ICondition *a1, struct _GUID *a2, void **a3)
{
  int KeysInConditionWorker; // ebx
  struct IPropertyKeyStore *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = (struct IPropertyKeyStore *)a2;
  *a3 = 0LL;
  KeysInConditionWorker = PSCreatePropertyKeyStore(0LL, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v7);
  if ( KeysInConditionWorker >= 0 )
  {
    KeysInConditionWorker = _GetKeysInConditionWorker(a1, v7);
    if ( KeysInConditionWorker >= 0 )
      KeysInConditionWorker = (**(__int64 (__fastcall ***)(struct IPropertyKeyStore *, GUID *, void **))v7)(
                                v7,
                                &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                a3);
    (*(void (__fastcall **)(struct IPropertyKeyStore *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)KeysInConditionWorker;
}
