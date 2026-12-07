/*
 * XREFs of RtlpMergeContextXState
 * Callers:
 *     RtlCaptureContext2
 * Callees:
 *     RtlLocateExtendedFeature2
 */

_QWORD *__fastcall RtlpMergeContextXState(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *result; // rax
  __int64 v6; // rdx

  v2 = *(int *)(a1 + 1248);
  result = RtlLocateExtendedFeature2((PCONTEXT_EX)(a1 + 1232), 0xBu, &SharedUserData.XState, 0LL);
  if ( result )
  {
    v6 = *(_QWORD *)(v2 + a1 + 1232);
    if ( a2 )
    {
      *(_QWORD *)(v2 + a1 + 1232) = v6 | 0x800;
      *result = 1LL;
      result[1] = a2;
    }
    else
    {
      *(_QWORD *)(v2 + a1 + 1232) = v6 & 0xFFFFFFFFFFFFF7FFuLL;
      *result = 0LL;
      result[1] = 0LL;
    }
  }
  return result;
}
