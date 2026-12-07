/*
 * XREFs of EtwpInsertPlaceholderBuffer
 * Callers:
 *     EtwpDequeueBuffer
 *     EtwpDequeueBufferPendingCompression
 *     EtwpEnqueueAvailableBuffer
 *     EtwpInitializeCompression
 * Callees:
 *     Feature_150895928__private_IsEnabledDeviceUsage
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall EtwpInsertPlaceholderBuffer(_SLIST_HEADER *a1, _SLIST_ENTRY *a2)
{
  _SLIST_ENTRY *v3; // rdi
  PSLIST_ENTRY result; // rax

  v3 = a2 + 2;
  if ( (unsigned int)Feature_150895928__private_IsEnabledDeviceUsage() )
  {
    return RtlpInterlockedPushEntrySList(a1 + 75, v3);
  }
  result = (PSLIST_ENTRY)a1[74].Alignment;
  v3->Next = result;
  a1[74].Alignment = (unsigned __int64)v3;
  return result;
}
