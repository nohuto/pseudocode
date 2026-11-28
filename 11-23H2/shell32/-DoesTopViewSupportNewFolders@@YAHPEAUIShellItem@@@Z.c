/*
 * XREFs of ?DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z @ 0x18001A4D0
 * Callers:
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x18002591C (-CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IncludeItems@CDefView@@UEAAJPEAH@Z @ 0x180060EA0 (-IncludeItems@CDefView@@UEAAJPEAH@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall DoesTopViewSupportNewFolders(struct IShellItem *a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v4[16]; // [rsp+38h] [rbp-30h] BYREF
  GUID rguid2; // [rsp+48h] [rbp-20h] BYREF

  v1 = 1;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 24LL))(v3, v4) >= 0 )
      v1 = IsEqualGUID(&TOPVIEWID_ByFolder, &rguid2) != 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
