/*
 * XREFs of ?SetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x180071F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::SetColor(CListViewHost *this, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v5 = *((_QWORD *)this + 108);
  if ( a2 == 5 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 96LL))(v5, a3);
  }
  else
  {
    v8 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v5)(
           v5,
           &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, a2, a3);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  }
  return (unsigned int)v6;
}
