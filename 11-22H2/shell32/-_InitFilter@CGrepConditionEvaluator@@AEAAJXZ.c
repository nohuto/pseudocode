/*
 * XREFs of ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x18029EBC0
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802990AC (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::_InitFilter(CGrepConditionEvaluator *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  int v5; // [rsp+30h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 5) + 48LL))(
             *((_QWORD *)this + 5),
             541065216LL,
             &v5);
  if ( (int)result >= 0 )
  {
    if ( v5 == 0x20000000 )
      return 1LL;
    v3 = *((_QWORD *)this + 5);
    v4 = (_QWORD *)((char *)this + 104);
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, _QWORD *))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &BHID_Filter,
           &GUID_89bcb740_6119_101a_bcb7_00dd010655af,
           v4) < 0 )
      return 1LL;
    else
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v4 + 24LL))(*v4, 95LL, 0LL);
  }
  return result;
}
