/*
 * XREFs of ?_UncheckAllFilters@CFilterControl@@AEAAXXZ @ 0x18028B670
 * Callers:
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z @ 0x180289440 (-OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x18028AE70 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFilterControl::_UncheckAllFilters(CFilterControl *this)
{
  unsigned int i; // ebx
  unsigned int v3; // [rsp+30h] [rbp-18h] BYREF

  *((_DWORD *)this + 38) = 1;
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 8) + 72LL))(
         *((_QWORD *)this + 8),
         1LL,
         0LL,
         &v3) >= 0 )
  {
    for ( i = 0; i < v3; ++i )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 88LL))(*((_QWORD *)this + 8), 1LL, i);
  }
  *((_DWORD *)this + 38) = 0;
}
