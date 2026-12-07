/*
 * XREFs of ??$FreeIsolatedType@V?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ?Allocate@PDEV@@SAPEAV1@H@Z
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 * Callees:
 *     ?Free@?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CTypeIsolation<917504,3584>>(void *a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 6504LL) + 48LL);
  if ( v2 )
  {
    NSInstrumentation::CTypeIsolation<917504,3584>::Free(v2, a1);
  }
}
