/*
 * XREFs of ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@BackTracker@@AEAAXXZ
 */

__int64 __fastcall BackTracker::UnsubscribeFromServices(
        BackTracker *this,
        struct IServiceProvider *a2,
        __int64 a3,
        int *a4)
{
  BackTracker::Destroy((BackTracker *)((char *)this - 24), (__int64)a2, a3, a4);
  return 0LL;
}
