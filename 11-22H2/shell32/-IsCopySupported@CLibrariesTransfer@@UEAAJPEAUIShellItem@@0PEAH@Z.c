/*
 * XREFs of ?IsCopySupported@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x1805A1620
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801A0ED2 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLibrariesTransfer::IsCopySupported(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        int *a4)
{
  int Related; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0;
  v10 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v10);
  if ( Related >= 0 )
  {
    v9 = 0LL;
    Related = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
                *((_QWORD *)this + 2),
                &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
                &v9);
    if ( Related >= 0 )
      Related = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem *, int *))(*(_QWORD *)v9 + 128LL))(
                  v9,
                  v10,
                  a3,
                  a4);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
  return (unsigned int)Related;
}
