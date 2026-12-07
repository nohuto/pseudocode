/*
 * XREFs of EfspGetRequestorProcessName
 * Callers:
 *     EfspFileRequiresEncryption
 * Callees:
 *     memmove
 *     memset
 */

__int64 __fastcall EfspGetRequestorProcessName(_IRP *a1, _QWORD *a2)
{
  PEPROCESS RequestorProcess; // rax
  NTSTATUS InformationProcess; // ebx
  NTSTATUS v5; // eax
  const void **Pool2; // rax
  const void **v7; // rdi
  unsigned int v8; // eax
  SIZE_T v9; // rdx
  PVOID v10; // rax
  void *v11; // rsi
  ULONG ProcessInformationLength; // [rsp+70h] [rbp+30h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+38h] BYREF

  ProcessInformationLength = 0;
  ProcessHandle = 0LL;
  RequestorProcess = IoGetRequestorProcess(a1);
  if ( !RequestorProcess )
  {
    goto LABEL_2;
  }
  InformationProcess = ObOpenObjectByPointer(RequestorProcess, 0x200u, 0LL, 0, 0LL, 0, &ProcessHandle);
  if ( InformationProcess >= 0 )
  {
    v5 = ZwQueryInformationProcess(ProcessHandle, ProcessImageFileName, 0LL, 0, &ProcessInformationLength);
    InformationProcess = v5;
    if ( v5 == STATUS_INFO_LENGTH_MISMATCH )
    {
      if ( ProcessInformationLength < 0x10 )
      {
        InformationProcess = STATUS_INTERNAL_ERROR;
      }
      else
      {
        Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_PAGED, ProcessInformationLength, 'TsfE');
        v7 = Pool2;
        if ( Pool2 )
        {
          InformationProcess = ZwQueryInformationProcess(
                                 ProcessHandle,
                                 ProcessImageFileName,
                                 Pool2,
                                 ProcessInformationLength,
                                 0LL);
          if ( InformationProcess >= 0 )
          {
            v8 = *(unsigned __int16 *)v7;
            v9 = v8 + 2;
            if ( (unsigned int)v9 < v8 )
            {
              ProcessInformationLength = -1;
              InformationProcess = STATUS_INTEGER_OVERFLOW;
            }
            else
            {
              ProcessInformationLength = v8 + 2;
              InformationProcess = 0;
              v10 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'TsfE');
              v11 = v10;
              if ( v10 )
              {
                memset(v10, 0, ProcessInformationLength);
                memmove(v11, v7[1], *(unsigned __int16 *)v7);
                *a2 = v11;
              }
              else
              {
                InformationProcess = STATUS_INSUFFICIENT_RESOURCES;
              }
            }
          }
          ExFreePoolWithTag(v7, 'TsfE');
        }
        else
        {
          InformationProcess = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
    else if ( v5 >= 0 )
    {
LABEL_2:
      InformationProcess = STATUS_UNSUCCESSFUL;
    }
  }
  if ( ProcessHandle )
  {
    ZwClose(ProcessHandle);
  }
  return (unsigned int)InformationProcess;
}
