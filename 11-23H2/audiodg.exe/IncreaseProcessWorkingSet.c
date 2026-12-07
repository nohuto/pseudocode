/*
 * XREFs of ?IncreaseProcessWorkingSet@@YAJ_K@Z
 * Callers:
 *     ?AERTAddMemoryToHeap@@YAXPEAX_K@Z
 *     ?AERTLockCurrentThread@@YAJXZ
 *     ?AERTLockHeap@@YAJPEAX@Z
 *     ?AERTLockModuleSection@@YAJPEAX@Z
 *     ?AERTLockZoneHeap@@YAJPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

__int64 __fastcall IncreaseProcessWorkingSet(__int64 a1)
{
  HANDLE CurrentProcess; // rax
  int InformationProcess; // eax
  signed int LastError; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // ebx
  HANDLE v9; // rax
  unsigned __int64 v10; // rdx
  SIZE_T v11; // rdi
  SIZE_T v12; // rbx
  HANDLE v13; // rax
  int v15; // [rsp+40h] [rbp-B8h]
  ULONG_PTR MaximumWorkingSetSize; // [rsp+60h] [rbp-98h] BYREF
  ULONG_PTR MinimumWorkingSetSize; // [rsp+68h] [rbp-90h] BYREF
  DWORD Flags[4]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE ProcessInformation[32]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-58h]

  CurrentProcess = GetCurrentProcess();
  InformationProcess = NtQueryInformationProcess(CurrentProcess, ProcessVmCounters, ProcessInformation, 0x60u, 0LL);
  if ( InformationProcess >= 0 )
  {
    v9 = GetCurrentProcess();
    if ( GetProcessWorkingSetSizeEx(v9, &MinimumWorkingSetSize, &MaximumWorkingSetSize, Flags) )
    {
      v10 = (a1 + 0x4000) & 0xFFFFFFFFFFFFE000uLL;
      v12 = v20 + v10;
      MaximumWorkingSetSize += v10 + v20 - MinimumWorkingSetSize;
      v11 = MaximumWorkingSetSize;
      MinimumWorkingSetSize = v20 + v10;
      v13 = GetCurrentProcess();
      if ( SetProcessWorkingSetSizeEx(v13, v12, v11, 0) )
      {
        v8 = 0;
        goto LABEL_9;
      }
    }
    LastError = GetLastError();
  }
  else
  {
    LastError = RtlNtStatusToDosError(InformationProcess);
  }
  v8 = LastError;
  if ( LastError > 0 )
  {
    v8 = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_9:
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v6, v5, v7, 14, 0, 0, 0, 0, v15, a1, v8);
  }
  return v8;
}
