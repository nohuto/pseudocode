/*
 * XREFs of ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x180383470
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180372030 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18037FE10 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A1DC0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_ReportDevirtualizationSQMData(__int64 a1)
{
  unsigned int v2; // eax
  struct IShellItemArray *v3; // rcx
  struct IShellItemArray *v4; // rcx
  unsigned int v5; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF
  _BYTE v7[8]; // [rsp+30h] [rbp-10h] BYREF

  v2 = -1;
  v5 = -1;
  v3 = *(struct IShellItemArray **)(a1 + 1136);
  if ( v3 )
  {
    IShellItemArray_GetEstimatedCount(v3, &v5);
    v6 = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1136))(
           *(_QWORD *)(a1 + 1136),
           &GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875,
           &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v7);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
    v2 = v5;
  }
  v4 = *(struct IShellItemArray **)(a1 + 1128);
  if ( v4 )
  {
    if ( v2 == -1 )
      IShellItemArray_GetEstimatedCount(v4, &v5);
    v6 = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1128))(
           *(_QWORD *)(a1 + 1128),
           &GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875,
           &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v7);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  }
}
