/*
 * XREFs of ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 * Callees:
 *     ?Free@?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(void *a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 6504LL) + 32LL);
  if ( v2 )
  {
    NSInstrumentation::CTypeIsolation<81920,320>::Free(v2, a1);
  }
}
