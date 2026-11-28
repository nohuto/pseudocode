/*
 * XREFs of EfspGetRequestorProcessName @ 0x1C02AAAEC
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C02A5C40 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

__int64 __fastcall EfspGetRequestorProcessName(_IRP *a1, _QWORD *a2)
{
  PEPROCESS RequestorProcess; // rax
  NTSTATUS InformationProcess; // ebx
  NTSTATUS v5; // eax
  const void **Pool2; // rax
  const void **v7; // rdi
  unsigned int v8; // eax
  __int64 v9; // rdx
  void *v10; // rax
  void *v11; // rsi
  ULONG ProcessInformationLength; // [rsp+70h] [rbp+30h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+38h] BYREF

  ProcessInformationLength = 0;
  ProcessHandle = 0LL;
  RequestorProcess = IoGetRequestorProcess(a1);
  if ( !RequestorProcess )
    goto LABEL_2;
  InformationProcess = ObOpenObjectByPointer(RequestorProcess, 0x200u, 0LL, 0, 0LL, 0, &ProcessHandle);
  if ( InformationProcess >= 0 )
  {
    v5 = ZwQueryInformationProcess(ProcessHandle, ProcessImageFileName, 0LL, 0, &ProcessInformationLength);
    InformationProcess = v5;
    if ( v5 == -1073741820 )
    {
      if ( ProcessInformationLength < 0x10 )
      {
        InformationProcess = -1073741595;
      }
      else
      {
        Pool2 = (const void **)ExAllocatePool2(256LL, ProcessInformationLength, 1416848965LL);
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
              InformationProcess = -1073741675;
            }
            else
            {
              ProcessInformationLength = v8 + 2;
              InformationProcess = 0;
              v10 = (void *)ExAllocatePool2(256LL, v9, 1416848965LL);
              v11 = v10;
              if ( v10 )
              {
                memset(v10, 0, ProcessInformationLength);
                memmove(v11, v7[1], *(unsigned __int16 *)v7);
                *a2 = v11;
              }
              else
              {
                InformationProcess = -1073741670;
              }
            }
          }
          ExFreePoolWithTag(v7, 0x54736645u);
        }
        else
        {
          InformationProcess = -1073741670;
        }
      }
    }
    else if ( v5 >= 0 )
    {
LABEL_2:
      InformationProcess = -1073741823;
    }
  }
  if ( ProcessHandle )
    ZwClose(ProcessHandle);
  return (unsigned int)InformationProcess;
}
