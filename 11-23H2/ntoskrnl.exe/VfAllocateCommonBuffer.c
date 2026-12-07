/*
 * XREFs of VfAllocateCommonBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VF_ASSERT_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViSpecialAllocateCommonBuffer
 */

char *__fastcall VfAllocateCommonBuffer(ULONG_PTR a1, unsigned int a2, _QWORD *a3, char a4)
{
  __int64 RealDmaAdapter; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rbx
  __int64 v10; // r9
  char *result; // rax
  struct _LIST_ENTRY *retaddr; // [rsp+38h] [rbp+0h]

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( !AdapterInformationInternal
    || (VF_ASSERT_IRQL(0),
        (result = ViSpecialAllocateCommonBuffer(
                    *(__int64 (__fastcall **)(_QWORD, _QWORD, struct _LIST_ENTRY **, __int64))(*(_QWORD *)(RealDmaAdapter + 8)
                                                                                             + 16LL),
                    (__int64)AdapterInformationInternal,
                    retaddr,
                    a2,
                    a3,
                    a4)) == 0LL) )
  {
    LOBYTE(v10) = a4;
    result = (char *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(*(_QWORD *)(RealDmaAdapter + 8)
                                                                                   + 16LL))(
                       RealDmaAdapter,
                       a2,
                       a3,
                       v10);
    if ( result )
    {
      if ( AdapterInformationInternal )
      {
        _InterlockedIncrement((volatile signed __int32 *)&AdapterInformationInternal[12].Blink + 1);
      }
    }
  }
  return result;
}
