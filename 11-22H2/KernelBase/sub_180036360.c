/*
 * XREFs of sub_180036360 @ 0x180036360
 * Callers:
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     CompareStringEx @ 0x180033D60 (CompareStringEx.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     sub_1800AC594 @ 0x1800AC594 (sub_1800AC594.c)
 * Callees:
 *     <none>
 */

PVOID sub_180036360()
{
  PVOID result; // rax
  PVOID Context; // [rsp+30h] [rbp+8h] BYREF

  result = (PVOID)qword_1803836F8;
  Context = (PVOID)qword_1803836F8;
  if ( !qword_1803836F8 )
  {
    RtlRunOnceExecuteOnce(&stru_180383C08, (PRTL_RUN_ONCE_INIT_FN)sub_180011650, 0LL, &Context);
    return Context;
  }
  return result;
}
