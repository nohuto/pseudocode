/*
 * XREFs of ?Uninitialize@UmfdAllocation@@SAXXZ
 * Callers:
 *     ?Initialize@UmfdAllocation@@SA_NXZ
 *     UmfdSessionUninitialize
 * Callees:
 *     ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z
 */

void __fastcall UmfdAllocation::Uninitialize(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 40);
  if ( *(_QWORD *)v1 )
  {
    NSInstrumentation::CPointerHashTable::Destroy(*(_QWORD **)v1);
    *(_QWORD *)v1 = 0LL;
  }
  v2 = *(void **)(v1 + 8);
  if ( v2 )
  {
    EngFreeMem(v2);
  }
}
