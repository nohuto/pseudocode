/*
 * XREFs of RtlpVirtualPopShadowStack
 * Callers:
 *     RtlpUnwindEpilogue
 *     RtlpUnwindPrologue
 *     RtlpxVirtualUnwind
 * Callees:
 *     RtlLocateExtendedFeature2
 */

_QWORD *__fastcall RtlpVirtualPopShadowStack(__int64 a1)
{
  _QWORD *result; // rax

  result = (_QWORD *)(*(_DWORD *)(a1 + 48) & 0x100040);
  if ( (_DWORD)result == 1048640 )
  {
    result = RtlLocateExtendedFeature2((PCONTEXT_EX)(a1 + 1232), 0xBu, &SharedUserData.XState, 0LL);
    if ( result )
    {
      if ( (*(_BYTE *)result & 1) != 0 )
      {
        result[1] += 8LL;
      }
    }
  }
  return result;
}
