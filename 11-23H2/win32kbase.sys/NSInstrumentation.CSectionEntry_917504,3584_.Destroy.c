/*
 * XREFs of ?Destroy@?$CSectionEntry@$0OAAAA@$0OAA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ??1?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@IEAA@XZ
 *     ?Allocate@?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0OAAAA@$0OAA@@NSInstrumentation@@SAPEAV12@XZ
 * Callees:
 *     ??1?$CSectionEntry@$0OAAAA@$0OAA@@NSInstrumentation@@AEAA@XZ
 */

void __fastcall NSInstrumentation::CSectionEntry<917504,3584>::Destroy(_QWORD *P)
{
  NSInstrumentation::CSectionEntry<917504,3584>::~CSectionEntry<917504,3584>(P);
  ExFreePoolWithTag(P, 0);
}
