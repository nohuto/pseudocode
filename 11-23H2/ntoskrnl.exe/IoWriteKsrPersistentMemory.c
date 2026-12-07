/*
 * XREFs of IoWriteKsrPersistentMemory
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 *     memmove
 */

NTSTATUS IoWriteKsrPersistentMemory(PVOID DataHandle, PVOID Buffer, SIZE_T Size)
{
  NTSTATUS v4; // ebx
  SIZE_T *v5; // rdx

  v4 = 0;
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( (unsigned int)(*(_DWORD *)DataHandle - 1) > 1 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v5 = (SIZE_T *)*((_QWORD *)DataHandle + 5);
  if ( Size > *(_QWORD *)(*((_QWORD *)DataHandle + 6) + 8LL) )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  *v5 = Size;
  memmove(v5 + 1, Buffer, Size);
  return v4;
}
