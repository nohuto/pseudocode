/*
 * XREFs of RtlpFcMapBuffers
 * Callers:
 *     RtlpFcUpdateLocalConfiguration
 * Callees:
 *     RtlpFcMapSingleBuffer
 *     RtlpFcSectionTypeToBufferType
 */

NTSTATUS __fastcall RtlpFcMapBuffers(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int v5; // eax
  NTSTATUS result; // eax

  v4 = 0LL;
  do
  {
    v5 = RtlpFcSectionTypeToBufferType(v4);
    result = RtlpFcMapSingleBuffer(
               (_QWORD *)(a1 + 8 * ((unsigned int)v4 + 1LL + 2 * v4)),
               (_QWORD *)(a2 + 24LL * v5),
               (unsigned int)v4 + 1LL + 2 * v4);
    if ( result < 0 )
    {
      break;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < 3 );
  return result;
}
