/*
 * XREFs of ?Destroy@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0OAAAA@$0OAA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@V?$CTypeIsolation@$0DJAAA@$0DJA@@2@@@SA_NPEAPEAE@Z
 *     ?Destroy@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0DGAAA@$0DGA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0OAAAA@$0OAA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@V?$CTypeIsolation@$0DJAAA@$0DJA@@2@@@SAXPEAPEAE@Z
 * Callees:
 *     ??1?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAA@XZ
 */

void __fastcall NSInstrumentation::CTypeIsolation<49152,192>::Destroy(PVOID P)
{
  NSInstrumentation::CTypeIsolation<49152,192>::~CTypeIsolation<49152,192>((__int64)P);
  ExFreePoolWithTag(P, 0);
}
