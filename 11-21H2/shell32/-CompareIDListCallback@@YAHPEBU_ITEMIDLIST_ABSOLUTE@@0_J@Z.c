/*
 * XREFs of ?CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z @ 0x180249DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180045E48 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x180249D20 (BindCtx_CreateWithObjectParam_1.c)
 */

__int64 __fastcall CompareIDListCallback(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  LPBC v8; // rbx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  void *v13; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-10h] BYREF

  v4 = -1;
  if ( SHCreateItemFromIDList(p1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(p2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13) >= 0 )
    {
      if ( (int)BindCtx_CreateWithObjectParam_1(v6, v5, (LPBC *)&v11) >= 0 )
      {
        v8 = (LPBC)v11;
        if ( (int)GetRelatedItem<IIdentityName>(
                    (__int64)ppv,
                    v11,
                    v7,
                    (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v12) >= 0 )
        {
          if ( (int)GetRelatedItem<IIdentityName>(
                      (__int64)v13,
                      (__int64)v8,
                      v9,
                      (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v11) >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v12 + 56LL))(
                    v12,
                    v11,
                    0x10000000LL,
                    v15) )
              v4 = 0;
            (*(void (**)(void))(*(_QWORD *)v11 + 16LL))();
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        ((void (__fastcall *)(LPBC))v8->lpVtbl->Release)(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
