/*
 * XREFs of ?_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x18044B640
 * Callers:
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18044AB04 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::_UpdateDisplayPathFlag(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rax
  _BYTE v9[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-30h] BYREF

  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 **))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &BHID_Transfer,
         &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
         &v10);
  if ( v6 >= 0 )
  {
    v7 = *v10;
    if ( a3 == 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _BYTE *))(v7 + 32))(v10, a2, v9);
      if ( v6 >= 0 && (v9[0] & 8) != 0 )
        *(_DWORD *)(a1 + 188) = 1;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _BYTE *))(v7 + 24))(v10, a2, v9);
      if ( v6 >= 0 && (v9[0] & 1) != 0 )
        *(_DWORD *)(a1 + 192) = 1;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  return (unsigned int)v6;
}
