/*
 * XREFs of ?_IsVisible@CISFMenuCallback@@AEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x180676904
 * Callers:
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x1806765C0 (-CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CISFMenuCallback::_IsVisible(CISFMenuCallback *this, struct _ITEMID_CHILD *a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int16 v5; // [rsp+40h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v6; // [rsp+48h] [rbp-20h]

  v2 = *((_QWORD *)this + 4);
  v3 = 0;
  if ( !v2 )
    return 0LL;
  v5 = 0x4000;
  v6 = a2;
  LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64, GUID *, __int64, _QWORD, __int16 *, _QWORD))(*(_QWORD *)v2 + 32LL))(
                 v2,
                 &CLSID_ISFBand,
                 2LL,
                 0LL,
                 &v5,
                 0LL) == 0;
  return v3;
}
