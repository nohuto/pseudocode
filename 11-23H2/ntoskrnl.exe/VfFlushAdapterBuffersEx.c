/*
 * XREFs of VfFlushAdapterBuffersEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VF_ASSERT_MAX_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfFlushAdapterBuffersEx(ULONG_PTR a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 RealDmaAdapter; // rsi
  struct _LIST_ENTRY *AdapterInformationInternal; // rdi
  __int64 result; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_MAX_IRQL();
  }
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, char))(*(_QWORD *)(RealDmaAdapter + 8)
                                                                                    + 208LL))(
             RealDmaAdapter,
             a2,
             a3,
             a4,
             a5,
             a6);
  if ( AdapterInformationInternal )
  {
    if ( !(_DWORD)result )
    {
      _InterlockedExchange((volatile __int32 *)&AdapterInformationInternal[13].Blink + 1, 0);
    }
  }
  return result;
}
