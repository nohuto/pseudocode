/*
 * XREFs of ?OnStopBinding@CBSCLocalCopyHelper@@UEAAJJPEBG@Z @ 0x18059BD40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBinding@@@@YAXPEAPEAUIBinding@@@Z @ 0x18059B7D4 (--$SafeRelease@UIBinding@@@@YAXPEAPEAUIBinding@@@Z.c)
 */

__int64 __fastcall CBSCLocalCopyHelper::OnStopBinding(
        CBSCLocalCopyHelper *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  SafeRelease<IBinding>((__int64 *)this + 3);
  return 0LL;
}
