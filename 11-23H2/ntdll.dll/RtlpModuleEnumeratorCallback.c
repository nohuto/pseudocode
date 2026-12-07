/*
 * XREFs of RtlpModuleEnumeratorCallback
 * Callers:
 *     <none>
 * Callees:
 *     NtLockVirtualMemory
 */

void __fastcall RtlpModuleEnumeratorCallback(
        PCLDR_DATA_TABLE_ENTRY DataTableEntry,
        PVOID Context,
        BOOLEAN *StopEnumeration)
{
  char *DllBase; // r9
  char *v6; // rax
  unsigned int v7; // r8d
  unsigned int *v8; // rcx
  unsigned int i; // edx
  char *v10; // r10
  __int64 v11; // rax
  unsigned __int64 v12; // r11

  DllBase = (char *)DataTableEntry->DllBase;
  if ( *(_WORD *)DllBase == 23117 )
  {
    v6 = &DllBase[*((int *)DllBase + 15)];
    if ( *(_DWORD *)v6 == 17744 )
    {
      if ( *((_WORD *)v6 + 10) )
      {
        v7 = *((unsigned __int16 *)v6 + 3);
        if ( (_WORD)v7 )
        {
          if ( *((_WORD *)v6 + 10) == 240 )
          {
            v8 = (unsigned int *)(v6 + 264);
            for ( i = 0; i < v7; ++i )
            {
              v10 = &DllBase[v8[3]];
              v11 = v8[2];
              if ( !(_DWORD)v11 )
              {
                v11 = v8[4];
              }
              v12 = (unsigned __int64)&v10[v11 + 4095] & 0xFFFFFFFFFFFFF000uLL;
              if ( *(_QWORD *)Context < v12 && *(_QWORD *)Context >= (unsigned __int64)v10 )
              {
                *((_QWORD *)Context + 2) = v10;
                *((_QWORD *)Context + 3) = v12 - (_QWORD)v10;
                *((_DWORD *)Context + 2) = NtLockVirtualMemory(
                                             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                             (PVOID *)Context + 2,
                                             (PSIZE_T)Context + 3,
                                             1u);
                *StopEnumeration = 1;
                return;
              }
              v8 += 10;
            }
          }
        }
      }
    }
  }
}
