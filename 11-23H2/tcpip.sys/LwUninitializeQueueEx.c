/*
 * XREFs of LwUninitializeQueueEx
 * Callers:
 *     LwUninitializeQueueIfSafe
 * Callees:
 *     <none>
 */

__int64 __fastcall LwUninitializeQueueEx(__int64 a1)
{
  bool v1; // zf
  _IO_WORKITEM *v3; // rcx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 56) == 2;
  v3 = *(_IO_WORKITEM **)(a1 + 64);
  if ( !v1 )
  {
    IoUninitializeWorkItem(v3);
    v3 = *(_IO_WORKITEM **)(a1 + 64);
  }
  ExFreePoolWithTag(v3, 'iWqL');
  result = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
