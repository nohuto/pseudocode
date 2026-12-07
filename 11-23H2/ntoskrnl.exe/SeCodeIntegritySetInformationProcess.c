/*
 * XREFs of SeCodeIntegritySetInformationProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall SeCodeIntegritySetInformationProcess(__int64 a1, unsigned int a2, const void *a3, unsigned int a4)
{
  size_t v4; // r14
  PVOID Pool2; // rax
  void *v10; // rbx
  unsigned int v11; // edi

  v4 = a4;
  if ( !qword_140C37AA8 )
  {
    return 3221225659LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a4, '  eS');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  memmove(Pool2, a3, v4);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, _QWORD))qword_140C37AA8)(a1, a2, v10, (unsigned int)v4);
  ExFreePoolWithTag(v10, 0);
  return v11;
}
