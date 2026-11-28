/*
 * XREFs of ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1803BF424
 * Callers:
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803BF678 (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x18022B140 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CACLIShellFolder::_GetEnumerationFlagsForItem(CACLIShellFolder *this, struct IShellItem *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF
  int v8; // [rsp+48h] [rbp-20h]

  v3 = *((_DWORD *)this + 160) != 0 ? 8416 : 8288;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 200LL))(v6, v7) >= 0 && !v8 )
    {
      v4 = v7[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v7[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v4 = v7[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( !v4 && (unsigned int)IsItemUnderLibrary(a2) )
        v3 &= ~0x2000u;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}
