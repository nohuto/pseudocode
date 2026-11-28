/*
 * XREFs of ?IsSearchHome@@YAHPEAUIShellItem@@@Z @ 0x1802E0FAC
 * Callers:
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x1802EA108 (-_IsScopeSearchHome@@YAHPEAUIScope@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsSearchHome(struct IShellItem *a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  GUID rguid2; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v3) >= 0 )
  {
    if ( (int)IUnknown_GetClassID(v3, &rguid2) >= 0 )
      v1 = IsEqualGUID(&GUID_9343812e_1c37_4a49_a12e_4b2d810d956b, &rguid2) != 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
