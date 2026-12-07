/*
 * XREFs of ?ItemStore_GetAttributes@@YAKPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@K@Z
 * Callers:
 *     ?IsFolder@@YA_NPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z
 * Callees:
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ItemStore_GetAttributes(struct IItemStore *a1, const struct tagITEMKEY *a2, IShellFolder *a3)
{
  ULONG v3; // ebx
  const ITEMIDLIST *v7; // rax
  __int64 *v9; // [rsp+28h] [rbp-70h]
  __int64 v10; // [rsp+40h] [rbp-58h]
  __int64 v11; // [rsp+50h] [rbp-48h] BYREF
  ULONG pulRet; // [rsp+58h] [rbp-40h] BYREF
  PROPVARIANT propvarIn; // [rsp+60h] [rbp-38h] BYREF

  v3 = 0;
  v11 = 0LL;
  if ( a3
    && (v9 = &v11,
        (*(void (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *))(*(_QWORD *)a1 + 64LL))(
          a1,
          a2,
          a3,
          0LL,
          &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b),
        v11) )
  {
    v7 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
  }
  else
  {
    v7 = 0LL;
  }
  if ( (int)ItemStore_GetProperty(
              a1,
              a2,
              (__int64)&PKEY_SFGAOFlags,
              a3 == 0LL,
              0LL,
              (__int64)v9,
              a3,
              v7,
              v10,
              &propvarIn) >= 0
    && PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
  {
    v3 = pulRet & 0x20400000;
  }
  SafeRelease<IChildId>(&v11);
  return v3;
}
