/*
 * XREFs of ?_CreateAndInitializeNewMenu@CEnumNewItemSubCommands@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F2B0
 * Callers:
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z @ 0x18001EE00 (-_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumNewItemSubCommands::_CreateAndInitializeNewMenu(
        CEnumNewItemSubCommands *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = CoCreateInstance(&CLSID_NewMenu, 0LL, 3u, &GUID_000214e8_0000_0000_c000_000000000046, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           *((_QWORD *)this + 5),
           0LL,
           0LL);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))v7)(v7, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return (unsigned int)v5;
}
