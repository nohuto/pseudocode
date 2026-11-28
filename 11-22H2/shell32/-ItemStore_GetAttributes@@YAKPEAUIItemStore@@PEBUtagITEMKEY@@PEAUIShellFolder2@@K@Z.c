/*
 * XREFs of ?ItemStore_GetAttributes@@YAKPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@K@Z @ 0x180491E9C
 * Callers:
 *     ?IsFolder@@YA_NPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057D1C8 (-IsFolder@@YA_NPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z @ 0x1801B1010 (--$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z.c)
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1804925E0 (-ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUI.c)
 */

__int64 __fastcall ItemStore_GetAttributes(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder2 *a3)
{
  ULONG v3; // ebx
  __int64 v8; // [rsp+50h] [rbp-48h] BYREF
  ULONG pulRet; // [rsp+58h] [rbp-40h] BYREF
  PROPVARIANT propvarIn; // [rsp+60h] [rbp-38h] BYREF

  v3 = 0;
  v8 = 0LL;
  if ( a3 )
  {
    (*(void (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, struct IShellFolder2 *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
      a1,
      a2,
      a3,
      0LL,
      &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
      &v8);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
  }
  if ( (int)ItemStore_GetProperty(a1, a2, &PKEY_SFGAOFlags, a3 == 0LL, 0LL) >= 0
    && PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
  {
    v3 = pulRet & 0x20400000;
  }
  SafeRelease<IChildId>(&v8);
  return v3;
}
