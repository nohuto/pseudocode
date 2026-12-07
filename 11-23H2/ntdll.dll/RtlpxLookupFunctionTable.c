/*
 * XREFs of RtlpxLookupFunctionTable
 * Callers:
 *     EtwpProviderArrivalCallback
 *     LdrpInitializeExceptionTable
 *     LdrpResolveProcedureAddress
 *     LdrpSnapModule
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckImageBase
 *     RtlGuardCheckLongJumpTarget
 *     RtlLookupFunctionEntry
 *     RtlLookupFunctionTable
 *     RtlPcToFileHeader
 *     RtlpLookupFunctionEntryForStackWalks
 *     RtlQueryInformationActivationContext
 *     RtlQueueWorkItem
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlCaptureImageExceptionValues
 *     RtlpGetImageBaseViaQueryVirtualMemory
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpxLookupFunctionTable(PVOID BaseAddress, __int64 *a2)
{
  __int64 v2; // rbx
  bool v4; // zf
  int v6; // r10d
  int v7; // r9d
  int v8; // eax
  char *v9; // r8
  unsigned __int64 v10; // rdx
  __int64 result; // rax
  unsigned __int64 ImageBaseViaQueryVirtualMemory; // rax
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v4 = LdrInitState == 3;
  v13 = 0LL;
  a2[1] = 0LL;
  *((_DWORD *)a2 + 4) = 0;
  if ( v4 )
  {
    RtlAcquireSRWLockShared(&LdrpInvertedFunctionTableSRWLock);
    if ( LdrpInvertedFunctionTables != 1 )
    {
      v6 = 1;
      v7 = LdrpInvertedFunctionTables - 1;
      while ( v7 >= v6 )
      {
        v8 = (v7 + v6) >> 1;
        v9 = (char *)&xmmword_18019C530 + 24 * v8;
        v10 = *((_QWORD *)v9 + 1);
        if ( (unsigned __int64)BaseAddress < v10 )
        {
          if ( !v8 )
          {
            break;
          }
          v7 = v8 - 1;
        }
        else
        {
          if ( (unsigned __int64)BaseAddress < v10 + *((unsigned int *)v9 + 4) )
          {
            *(_OWORD *)a2 = *(_OWORD *)v9;
            a2[2] = *((_QWORD *)v9 + 2);
            v2 = *a2;
            v13 = *a2;
            break;
          }
          v6 = v8 + 1;
        }
      }
    }
    RtlReleaseSRWLockShared(&LdrpInvertedFunctionTableSRWLock);
    if ( v2 || !byte_18019C52C )
    {
      return v2;
    }
  }
  ImageBaseViaQueryVirtualMemory = RtlpGetImageBaseViaQueryVirtualMemory(BaseAddress, (_DWORD *)a2 + 4);
  a2[1] = ImageBaseViaQueryVirtualMemory;
  if ( !ImageBaseViaQueryVirtualMemory )
  {
    return v2;
  }
  RtlCaptureImageExceptionValues(ImageBaseViaQueryVirtualMemory, &v13, (unsigned int *)a2 + 5);
  result = v13;
  *a2 = v13;
  return result;
}
