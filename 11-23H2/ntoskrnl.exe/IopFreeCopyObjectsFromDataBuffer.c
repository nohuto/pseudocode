/*
 * XREFs of IopFreeCopyObjectsFromDataBuffer
 * Callers:
 *     IopFreeCopyObjectsFromIrp
 *     IopReadFile
 *     NtCopyFileChunk
 * Callees:
 *     ExFreePoolWithTag
 *     IopExceptionCleanupEx
 *     IopFreeIrpExtension
 *     ObfDereferenceObject
 */

void __fastcall IopFreeCopyObjectsFromDataBuffer(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rbx
  void *v4; // rcx
  IRP *v5; // rsi
  volatile __int32 *v6; // rdi

  v3 = a1 - 72;
  if ( a2 )
  {
    v5 = *(IRP **)(v3 + 32);
    v6 = *(volatile __int32 **)(v3 + 48);
    if ( v5 )
    {
      LOBYTE(a3) = 1;
      IopFreeIrpExtension(*(_QWORD *)(v3 + 32), 9LL, a3);
      IopExceptionCleanupEx(v6, v5, v5->UserEvent, 0LL, 0);
      return;
    }
    if ( v6 )
    {
      ObfDereferenceObject(*(PVOID *)(v3 + 48));
    }
  }
  v4 = *(void **)(v3 + 56);
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  ExFreePoolWithTag((PVOID)v3, 0);
}
