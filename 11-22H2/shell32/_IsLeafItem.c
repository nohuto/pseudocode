/*
 * XREFs of _IsLeafItem @ 0x1805656A0
 * Callers:
 *     ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1801D1840 (-OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsLeafItem(__int64 a1)
{
  BOOL v1; // ebx
  BOOL pfRet; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  (*(void (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)a1 + 24LL))(
    a1,
    1LL,
    &PKEY_IsGroup,
    &propvarIn,
    &v4);
  PropVariantToBoolean(&propvarIn, &pfRet);
  v1 = !pfRet;
  PropVariantClear(&propvarIn);
  return v1;
}
