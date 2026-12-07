/*
 * XREFs of IoSetShadowFileInformation
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAllocateFileObjectExtension
 *     IopSetTypeSpecificFoExtension
 */

NTSTATUS IoSetShadowFileInformation(PFILE_OBJECT FileObject, PFILE_OBJECT BackingFileObject, PVOID BackingFltInstance)
{
  NTSTATUS result; // eax
  _QWORD *Pool2; // rax
  __int64 v7; // rcx
  NTSTATUS v8; // ebx
  void *v9; // r8
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  result = IopAllocateFileObjectExtension((__int64)FileObject, &v10);
  if ( result >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'fSoI');
    if ( Pool2 )
    {
      v7 = v10;
      *Pool2 = BackingFileObject;
      Pool2[1] = BackingFltInstance;
      v8 = IopSetTypeSpecificFoExtension(v7, 9u, (signed __int64)Pool2);
      if ( v8 < 0 )
      {
        v8 = STATUS_ALREADY_COMMITTED;
        ExFreePoolWithTag(v9, 0);
      }
      return v8;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
