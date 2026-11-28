/*
 * XREFs of ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@$$QEAV01@@Z @ 0x180111114
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882_____lambda_21606eb74f5d2ea88418dbfe02af0882___ @ 0x1800BF658 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___--CTaskW.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    v3 = *a2;
    a2[1] = 0LL;
    v4 = *a1;
    *a1 = v3;
    *a2 = v4;
  }
  return a1;
}
