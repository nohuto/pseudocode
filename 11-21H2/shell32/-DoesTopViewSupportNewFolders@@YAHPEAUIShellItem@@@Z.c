/*
 * XREFs of ?DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z @ 0x18004DE78
 * Callers:
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x18000FA38 (-CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IncludeItems@CDefView@@UEAAJPEAH@Z @ 0x18004D890 (-IncludeItems@CDefView@@UEAAJPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall DoesTopViewSupportNewFolders(struct IShellItem *a1)
{
  BOOL v1; // ebx
  __int64 v3; // rax
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v1 = 1;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v5) >= 0 )
    {
      v3 = TOPVIEWID_ByFolder - v6;
      if ( (_QWORD)TOPVIEWID_ByFolder == v6 )
        v3 = *((_QWORD *)&TOPVIEWID_ByFolder + 1) - v7;
      v1 = v3 == 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
