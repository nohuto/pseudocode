/*
 * XREFs of NtfsUninitializeIrpContextExtension @ 0x1C005F1B0
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeIrpContextExtension(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // rcx
  __int64 v4; // rdi
  void *v5; // rcx

  v1 = *(_QWORD *)(a1 + 472);
  v3 = *(void **)(v1 + 24);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(v1 + 24) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 472);
  v5 = *(void **)(v4 + 96);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(v4 + 96) = 0LL;
  }
  ExFreePoolWithTag(*(PVOID *)(a1 + 472), 0);
  *(_QWORD *)(a1 + 472) = 0LL;
}
