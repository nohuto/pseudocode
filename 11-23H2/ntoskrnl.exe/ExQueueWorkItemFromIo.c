/*
 * XREFs of ExQueueWorkItemFromIo
 * Callers:
 *     IoQueueWorkItem
 *     IoQueueWorkItemEx
 *     PnpDeviceCompletionRequestDestroy
 * Callees:
 *     ExpQueueWorkItem
 *     ExpValidateWorkItem
 *     KeBugCheckEx
 */

__int64 __fastcall ExQueueWorkItemFromIo(_QWORD *BugCheckParameter2, int a2)
{
  ULONG_PTR v2; // rbx
  int v4; // r8d
  __int64 result; // rax

  v2 = a2;
  ExpValidateWorkItem(BugCheckParameter2, a2);
  if ( (unsigned int)v2 >= 7 )
  {
    v4 = v2 - 32;
  }
  else
  {
    v4 = ExpBuiltinPriorities[v2];
  }
  result = ExpQueueWorkItem(*((_QWORD *)PspSystemPartition + 2), (__int64)BugCheckParameter2, v4, 0xFFFFFFFF, 1);
  if ( !(_BYTE)result )
  {
    KeBugCheckEx(0xE4u, 5uLL, (ULONG_PTR)BugCheckParameter2, v2, 0xFFFFFFFFFFFFFFFFuLL);
  }
  return result;
}
