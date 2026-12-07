/*
 * XREFs of EtwpUpdatePerProcessTracing
 * Callers:
 *     EtwpStartLogger
 *     EtwpUpdateTrace
 * Callees:
 *     EtwpGetFlagExtension
 *     EtwpUpdateProcessTracingCallback
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     PsLookupProcessByProcessId
 */

LONG __fastcall EtwpUpdatePerProcessTracing(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  __int64 v4; // rbp
  unsigned __int16 *FlagExtension; // rax
  unsigned int *v9; // rbx
  unsigned __int16 v10; // ax
  unsigned int v11; // ecx
  __int64 v12; // rdi
  PEPROCESS Process; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int16 v16; // [rsp+80h] [rbp+18h]

  v4 = a4;
  v15 = 0LL;
  Process = 0LL;
  v16 = 0;
  KeWaitForSingleObject(&EtwpGlobalMutex, Executive, 0, 0, 0LL);
  FlagExtension = EtwpGetFlagExtension(a1, 2);
  if ( FlagExtension )
  {
    v9 = (unsigned int *)(FlagExtension + 2);
    LODWORD(v15) = v4;
    v10 = 4 * *FlagExtension - 4;
    BYTE4(v15) = 1;
    v11 = v10 >> 2;
    if ( v11 )
    {
      v12 = v11;
      do
      {
        if ( PsLookupProcessByProcessId((HANDLE)*v9, &Process) >= 0 )
        {
          EtwpUpdateProcessTracingCallback((ULONG_PTR)Process, (__int64)&v15);
          ObfDereferenceObjectWithTag(Process, 'tlfD');
        }
        ++v9;
        --v12;
      }
      while ( v12 );
    }
  }
  LOBYTE(v16) = a3;
  if ( a2 == EtwpHostSiloState )
  {
    *(_WORD *)(MmWriteableSharedUserData + 2 * v4 + 896) = v16;
  }
  else
  {
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 1320LL) + 2 * v4 + 550) = v16;
  }
  return KeReleaseMutex(&EtwpGlobalMutex, 0);
}
