/*
 * XREFs of ?GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E5F3C
 * Callers:
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1804EB42C (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801A0ED2 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetItemVolumeRoot(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  int Related; // ebx
  __int64 v5; // rax
  __int64 *v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a1,
              0LL,
              (__int64)a3,
              (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v7);
  if ( Related >= 0 )
  {
    while ( 1 )
    {
      if ( (*(int (__fastcall **)(__int64 *, const PROPERTYKEY *, int *))(*v7 + 160))(v7, &PKEY_Volume_IsRoot, &v9) >= 0
        && v9 )
      {
        Related = (*(__int64 (__fastcall **)(__int64 *, GUID *, void **))*v7)(
                    v7,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    a3);
        (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
        return (unsigned int)Related;
      }
      Related = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v7 + 32))(v7, &v8);
      v5 = *v7;
      if ( Related < 0 )
        break;
      (*(void (**)(void))(v5 + 16))();
      Related = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 **))v8)(
                  v8,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  &v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( Related < 0 )
        return (unsigned int)Related;
    }
    (*(void (**)(void))(v5 + 16))();
  }
  return (unsigned int)Related;
}
