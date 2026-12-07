/*
 * XREFs of SmpFinalizeClientContext
 * Callers:
 *     SmpApiCallback
 * Callees:
 *     SmpDereferenceKnownSubSys
 *     SmpDestroyControlBlock
 *     SmpReleaseControlBlock
 */

void __fastcall SmpFinalizeClientContext(int *BaseAddress, int a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // edx
  int v8; // ecx
  unsigned int v9; // ecx
  HANDLE *v10; // rcx

  if ( BaseAddress )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 3);
    v6 = *BaseAddress;
    if ( a2 == 1 )
    {
      v6 |= 1u;
      *BaseAddress = v6;
    }
    v7 = BaseAddress[1];
    v8 = BaseAddress[2];
    if ( a3 <= v7 )
    {
      v9 = v8 - 1;
    }
    else
    {
      BaseAddress[1] = a3;
      v9 = a3 + v8 - v7 - 1;
    }
    BaseAddress[2] = v9;
    if ( (v6 & 1) == 0 || v9 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 3);
    }
    else
    {
      v10 = (HANDLE *)*((_QWORD *)BaseAddress + 4);
      if ( (v6 & 0x10) != 0 )
      {
        SmpDereferenceKnownSubSys(v10);
      }
      else if ( (v6 & 8) != 0 )
      {
        SmpDestroyControlBlock(v10, 0);
        SmpReleaseControlBlock(*((char **)BaseAddress + 4));
      }
      else if ( v10 )
      {
        NtClose(v10);
      }
      NtAlpcDisconnectPort(*((HANDLE *)BaseAddress + 2), 1u);
      NtClose(*((HANDLE *)BaseAddress + 2));
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
    }
  }
}
