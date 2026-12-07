/*
 * XREFs of VfFreeCommonBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DECREMENT_COMMON_BUFFERS
 *     VF_ASSERT_MAX_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalFreeDomainCommonBuffer
 *     ViSpecialFreeCommonBuffer
 */

void __fastcall VfFreeCommonBuffer(ULONG_PTR a1, unsigned int a2, __int64 a3, void *a4, char a5)
{
  char v9; // si
  __int64 RealDmaAdapter; // rbp
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  char v12; // r15
  __int64 v13; // rdi
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v9 = 0;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v12 = a5;
  v13 = (__int64)AdapterInformationInternal;
  if ( !AdapterInformationInternal
    || (VF_ASSERT_MAX_IRQL(), (v9 = ViHalFreeDomainCommonBuffer(&v14)) != 0)
    || !(unsigned int)ViSpecialFreeCommonBuffer(
                        *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, char))(*(_QWORD *)(RealDmaAdapter + 8)
                                                                                    + 24LL),
                        v13,
                        a4,
                        v12) )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64, void *, char))(*(_QWORD *)(RealDmaAdapter + 8) + 24LL))(
      RealDmaAdapter,
      a2,
      a3,
      a4,
      v12);
    if ( v13 )
    {
      if ( !v9 )
      {
        DECREMENT_COMMON_BUFFERS(v13);
      }
    }
  }
}
