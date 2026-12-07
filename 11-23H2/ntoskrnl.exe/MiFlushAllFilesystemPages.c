/*
 * XREFs of MiFlushAllFilesystemPages
 * Callers:
 *     MiGetNextPageTablePte
 *     MiInPageSingleKernelStack
 *     MiLockPagedAddress
 *     MiMakeOutswappedPageResident
 *     MiMakeSystemAddressValid
 *     MiShutdownSystem
 *     MiWaitForInPageComplete
 * Callees:
 *     CcForEachPartition
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     MiEmptyAllWorkingSets
 *     MiIsWorkingSetTrimThread
 */

unsigned __int64 MiFlushAllFilesystemPages()
{
  unsigned __int64 result; // rax
  __int64 (__fastcall *v1)(); // r8
  int v2; // r9d
  int v3; // edi
  unsigned int i; // ebx

  result = KeGetCurrentIrql();
  if ( (unsigned __int8)result <= 1u )
  {
    result = MiIsWorkingSetTrimThread();
    if ( !(_DWORD)result )
    {
      result = (unsigned __int64)MiModifiedPageWriter;
      if ( v1 != MiModifiedPageWriter )
      {
        result = (unsigned __int64)MiMappedPageWriter;
        if ( v1 != MiMappedPageWriter )
        {
          if ( v2 == 1 )
          {
            result = (unsigned int)_InterlockedIncrement(&dword_140C67F08);
            if ( (_DWORD)result != 1 )
            {
              return result;
            }
            MiEmptyAllWorkingSets((__int64)&MiSystemPartition);
          }
          _InterlockedAdd(&dword_140C6B83C, 1u);
          result = qword_140C6F9C0;
          if ( qword_140C6F9C0 != qword_140C6FAA0 )
          {
            v3 = dword_140C6B7D4;
LABEL_10:
            for ( i = 0; i < 0xFF; ++i )
            {
              KeSetEvent(&stru_140C6B840, 0, 0);
              CcForEachPartition(
                (__int64 (__fastcall *)(__int64, __int64, __int64))CcNotifyWriteBehindHelper,
                2LL,
                0,
                0);
              result = qword_140C6F9C0;
              if ( qword_140C6F9C0 == qword_140C6FAA0 )
              {
                break;
              }
              KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
              result = (unsigned int)dword_140C6B7D4;
              if ( v3 != dword_140C6B7D4 )
              {
                v3 = dword_140C6B7D4;
                goto LABEL_10;
              }
            }
          }
          _InterlockedDecrement(&dword_140C6B83C);
        }
      }
    }
  }
  return result;
}
