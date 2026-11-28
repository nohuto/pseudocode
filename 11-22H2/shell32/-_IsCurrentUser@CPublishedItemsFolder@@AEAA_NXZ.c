/*
 * XREFs of ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x180435078
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180435630 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180435DA0 (-v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetUserDisplayName @ 0x1802A5C60 (SHGetUserDisplayName.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804348E4 (-_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

bool __fastcall CPublishedItemsFolder::_IsCurrentUser(CPublishedItemsFolder *this)
{
  bool v2; // bl
  LPCWCH lpString2; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h] BYREF
  void *v6; // [rsp+40h] [rbp-C0h] BYREF
  ULONG nSize; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF

  nSize = 260;
  v2 = 0;
  if ( (int)SHGetUserDisplayName(String1, &nSize) >= 0
    && CPublishedItemsFolder::_EnsureSelfItem(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v5 + 40LL))(v5, 2148007937LL, &lpString2) >= 0 )
      {
        v2 = CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2;
        CoTaskMemFree((LPVOID)lpString2);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v2;
}
