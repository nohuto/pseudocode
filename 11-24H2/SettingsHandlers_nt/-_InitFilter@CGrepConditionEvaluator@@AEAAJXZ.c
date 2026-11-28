/*
 * XREFs of ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x180270A24
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18026AD3C (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGrepConditionEvaluator::_InitFilter(CGrepConditionEvaluator *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 *v4; // rbx
  __int64 v5; // rcx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h]

  v6 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 5) + 48LL))(
             *((_QWORD *)this + 5),
             541065216LL,
             &v6);
  if ( (int)result >= 0 )
  {
    if ( v6 == 0x20000000 )
      return 1LL;
    v3 = *((_QWORD *)this + 5);
    v4 = (__int64 *)((char *)this + 104);
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &BHID_Filter,
           &GUID_89bcb740_6119_101a_bcb7_00dd010655af,
           v4) < 0 )
    {
      return 1LL;
    }
    else
    {
      v5 = *v4;
      v7 = 0;
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, 95LL, 0LL);
    }
  }
  return result;
}
