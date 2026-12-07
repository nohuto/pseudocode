/*
 * XREFs of EtwpRotateCompressionTarget
 * Callers:
 *     EtwpCompressBuffer
 *     EtwpRotateCompressionTargetIfNeeded
 * Callees:
 *     EtwpDequeueFreeBuffer
 *     EtwpEnqueueAvailableBuffer
 *     EtwpGetLoggerTimeStamp
 *     Feature_150895928__private_IsEnabledDeviceUsage
 */

__int64 __fastcall EtwpRotateCompressionTarget(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 result; // rax

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 1152) )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 1152) + 16LL) = EtwpGetLoggerTimeStamp(a1);
    EtwpEnqueueAvailableBuffer(a1, *(unsigned int **)(a1 + 1152), 5u);
  }
  result = *(unsigned int *)(a1 + 1168);
  if ( (_DWORD)result )
  {
    v1 = EtwpDequeueFreeBuffer(a1);
    result = Feature_150895928__private_IsEnabledDeviceUsage();
  }
  *(_QWORD *)(a1 + 1152) = v1;
  return result;
}
