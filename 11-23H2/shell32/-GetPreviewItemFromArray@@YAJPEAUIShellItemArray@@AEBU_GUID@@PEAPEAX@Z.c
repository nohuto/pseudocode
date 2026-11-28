/*
 * XREFs of ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1805167B8
 * Callers:
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1801CD7B0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801CD8E0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetPreviewItemFromArray(struct IShellItemArray *a1, const struct _GUID *a2, void **a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, void **); // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a1->lpVtbl->GetItemAt)(a1, 0LL, &v6);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &BHID_SFObject,
           &GUID_36149969_0a8f_49c8_8b00_4aecb20222fb,
           &v8) < 0 )
      goto LABEL_6;
    v7 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, void **)))(*(_QWORD *)v8 + 32LL))(
           v8,
           &v7);
    if ( v4 >= 0 )
      v4 = (**v7)(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
    if ( v4 < 0 )
LABEL_6:
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v6)(
             v6,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v6);
  return (unsigned int)v4;
}
