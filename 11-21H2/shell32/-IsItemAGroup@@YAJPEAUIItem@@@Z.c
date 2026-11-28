/*
 * XREFs of ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x180454034
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180454A60 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x180456FB0 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18045AAF8 (-_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsItemAGroup(struct IItem *a1)
{
  int v1; // ebx
  _BYTE v3[8]; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v1 = (*(__int64 (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a1 + 24LL))(
         a1,
         1LL,
         &PKEY_IsGroup,
         &propvarIn,
         v3);
  if ( v1 >= 0 )
  {
    v1 = !PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v1;
}
