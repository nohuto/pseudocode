/*
 * XREFs of ?_OnFocusChange@CSharePointView@@AEAAJH@Z @ 0x18056DDDC
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18056BF20 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharePointView::_OnFocusChange(CSharePointView *this, int a2)
{
  unsigned int v3; // ebx
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 237);
  if ( v4 && (**v4)(v4, &GUID_000214f1_0000_0000_c000_000000000046, &v7) >= 0 )
  {
    LOBYTE(v3) = a2 == 0;
    (*(void (__fastcall **)(__int64, CSharePointView *, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, this, v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
