/*
 * XREFs of IoQueryFileDosDeviceName
 * Callers:
 *     CcMmLogLostDelayedWriteError
 *     EtwpGetDriverDataDosPath
 *     NtQueryInformationProcess
 *     PiDrvDbQuerySystemPathWin32
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopQueryNameInternal
 */

NTSTATUS __stdcall IoQueryFileDosDeviceName(PFILE_OBJECT FileObject, POBJECT_NAME_INFORMATION *ObjectNameInformation)
{
  SIZE_T v2; // rdi
  __int64 v5; // rdx
  _OBJECT_NAME_INFORMATION *Pool2; // rbx
  NTSTATUS v7; // edi
  unsigned int i; // [rsp+60h] [rbp+18h] BYREF

  v2 = 208LL;
  for ( i = 208; ; v2 = i )
  {
    Pool2 = (_OBJECT_NAME_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, v2, 'nDoI');
    if ( !Pool2 )
    {
      break;
    }
    v7 = IopQueryNameInternal(FileObject, v5, 1, &Pool2->Name, v2, &i, 0);
    if ( !v7 )
    {
      *ObjectNameInformation = Pool2;
      return v7;
    }
    ExFreePoolWithTag(Pool2, 0);
    if ( v7 != STATUS_BUFFER_OVERFLOW )
    {
      return v7;
    }
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
