/*
 * XREFs of ?DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z
 *     ?IncludeItems@CDefView@@UEAAJPEAH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

_BOOL8 __fastcall DoesTopViewSupportNewFolders(struct IShellItem *a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v4[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF

  v1 = 1;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 24LL))(v3, v4) >= 0 )
    {
      v1 = IsEqualGUID(&TOPVIEWID_ByFolder, &v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
