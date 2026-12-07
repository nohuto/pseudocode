/*
 * XREFs of RtlpFlsSetValue
 * Callers:
 *     PsTlsSetValue
 * Callees:
 *     ExAllocatePool2
 *     RtlpFlsSetValueSlot
 */

__int64 __fastcall RtlpFlsSetValue(__int64 a1, PVOID *a2, int a3, __int64 a4, int a5)
{
  _QWORD *Pool2; // rax
  unsigned int v8; // edi

  if ( (unsigned int)(a3 - 1) > 0xEE )
  {
    return 3221225485LL;
  }
  Pool2 = *a2;
  v8 = a3 + 16;
  if ( *a2 )
  {
    return RtlpFlsSetValueSlot(a1, (__int64)Pool2, v8, a4);
  }
  if ( a5 != 1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'kSLF');
    if ( Pool2 )
    {
      Pool2[4] = 0LL;
      *(_OWORD *)Pool2 = 0LL;
      *((_OWORD *)Pool2 + 1) = 0LL;
      *a2 = Pool2;
      return RtlpFlsSetValueSlot(a1, (__int64)Pool2, v8, a4);
    }
  }
  return 3221225495LL;
}
