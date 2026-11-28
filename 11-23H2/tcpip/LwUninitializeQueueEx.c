/*
 * XREFs of LwUninitializeQueueEx @ 0x1C0161A40
 * Callers:
 *     LwUninitializeQueueIfSafe @ 0x1C0161A88 (LwUninitializeQueueIfSafe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LwUninitializeQueueEx(__int64 a1)
{
  bool v1; // zf
  struct _IO_WORKITEM *v3; // rcx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 56) == 2;
  v3 = *(struct _IO_WORKITEM **)(a1 + 64);
  if ( !v1 )
  {
    IoUninitializeWorkItem(v3);
    v3 = *(struct _IO_WORKITEM **)(a1 + 64);
  }
  ExFreePoolWithTag(v3, 0x6957714Cu);
  result = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
