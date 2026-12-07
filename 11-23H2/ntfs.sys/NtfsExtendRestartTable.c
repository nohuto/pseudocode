/*
 * XREFs of NtfsExtendRestartTable
 * Callers:
 *     AnalysisPass
 *     NtfsAllocateRestartTableFromIndex
 *     NtfsAllocateRestartTableIndex
 * Callees:
 *     Feature_2590726458__private_IsEnabledDeviceUsage
 *     InitializeNewTable
 *     memmove
 *     NtfsStatusTraceAndDebugInternal
 *     RtlULongAdd
 */

void __fastcall NtfsExtendRestartTable(__int64 a1, ULONG a2, int a3)
{
  unsigned __int16 *v3; // rbx
  int v7; // ecx
  int v8; // esi
  ULONG v9; // edx
  unsigned __int16 *v10; // rdi
  int v11; // eax
  int v12; // eax
  unsigned __int16 *v13; // rdx
  int *v14; // rcx
  unsigned __int16 v15; // ax
  ULONG pulResult; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(unsigned __int16 **)(a1 + 208);
  pulResult = 0;
  v7 = v3[1];
  if ( (v3[3] & 1) != 0 )
  {
    v8 = v7 + 1;
  }
  else
  {
    v8 = v7 * *v3 + 24;
  }
  if ( (unsigned int)Feature_2590726458__private_IsEnabledDeviceUsage() )
  {
    if ( RtlULongAdd(v3[1], a2, &pulResult) < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x161674u);
      }
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    v9 = pulResult;
  }
  else
  {
    v9 = a2 + v3[1];
  }
  InitializeNewTable(*v3, v9, v3[3], a1);
  v10 = *(unsigned __int16 **)(a1 + 208);
  memmove(v10 + 12, v3 + 12, *v3 * v3[1]);
  *((_DWORD *)v10 + 3) = -1;
  if ( a3 != -1 )
  {
    if ( (v3[3] & 1) != 0 )
    {
      v11 = a3 + 1;
    }
    else
    {
      v11 = a3 * *v10 + 24;
    }
    *((_DWORD *)v10 + 3) = v11;
  }
  v12 = *((_DWORD *)v3 + 4);
  if ( v12 )
  {
    *((_DWORD *)v10 + 4) = v12;
    v13 = *(unsigned __int16 **)(a1 + 208);
    if ( (v13[3] & 1) != 0 )
    {
      v14 = (int *)((char *)v13 + (*((_DWORD *)v3 + 5) - 1) * (unsigned int)*v13 + 24);
    }
    else
    {
      v14 = (int *)((char *)v13 + *((unsigned int *)v3 + 5));
    }
    *v14 = v8;
  }
  else
  {
    *((_DWORD *)v10 + 4) = v8;
  }
  v15 = v3[2];
  v10[2] = v15;
  v10[5] = v15;
  ExFreePoolWithTag(v3, 0);
}
