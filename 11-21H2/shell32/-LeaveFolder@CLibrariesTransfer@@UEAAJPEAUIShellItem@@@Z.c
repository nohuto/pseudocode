/*
 * XREFs of ?LeaveFolder@CLibrariesTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180509330
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180045E48 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibrariesTransfer::LeaveFolder(CLibrariesTransfer *this, struct IShellItem *a2, __int64 a3)
{
  int Related; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v6);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 120LL))(*((_QWORD *)this + 2), v6);
    if ( Related >= 0 && *((_DWORD *)this + 6) )
      Related = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 2) + 72LL))(
                  *((_QWORD *)this + 2),
                  v6,
                  0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)Related;
}
