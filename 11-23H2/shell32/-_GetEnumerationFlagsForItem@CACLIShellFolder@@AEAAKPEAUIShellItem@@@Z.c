/*
 * XREFs of ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x180440084
 * Callers:
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180440240 (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x18030DDB8 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CACLIShellFolder::_GetEnumerationFlagsForItem(CACLIShellFolder *this, struct IShellItem *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  GUID v6; // [rsp+38h] [rbp-30h] BYREF

  v3 = *((_DWORD *)this + 160) != 0 ? 8416 : 8288;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v5 + 200LL))(v5, &v6) >= 0
      && (unsigned int)operator==(&v6, &PKEY_Null.fmtid)
      && (unsigned int)IsItemUnderLibrary(a2) )
    {
      v3 &= ~0x2000u;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
