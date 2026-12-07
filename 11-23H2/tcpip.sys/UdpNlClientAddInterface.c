/*
 * XREFs of UdpNlClientAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadCopyCharacteristics
 */

__int64 __fastcall UdpNlClientAddInterface(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rdx

  v2 = *a1;
  v4 = a1[1];
  result = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'IpdU');
  if ( result )
  {
    result = UdpOffloadCopyCharacteristics(v2, result, a2);
    *(_QWORD *)(v4 + 32) = v6;
  }
  return result;
}
