/*
 * XREFs of ?RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1805A1D90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801A0ED2 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x18028C61C (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z @ 0x1805A3880 (-_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::RemoveItem(CLibrariesTransfer *this, struct IShellItem *a2, __int64 a3)
{
  unsigned int v4; // esi
  CLibrariesTransfer *v5; // rcx
  int Related; // ebx
  struct IShellItem *v8; // [rsp+30h] [rbp-28h] BYREF

  v4 = a3;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v8);
  if ( Related >= 0 )
  {
    CLibrariesTransfer::_UnshareLocations(v5, v8);
    Related = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**((_QWORD **)this + 2) + 72LL))(
                *((_QWORD *)this + 2),
                v8,
                v4);
    if ( (int)(Related + 0x80000000) >= 0 && Related != -2147024891 && IsLibrary(v8) )
    {
      *((_DWORD *)this + 6) = 1;
      Related = 2555907;
    }
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)Related;
}
