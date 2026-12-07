/*
 * XREFs of PfpMemoryRangesQuery
 * Callers:
 *     PfQuerySuperfetchInformation
 * Callees:
 *     ExFreePoolWithTag
 *     MmGetPhysicalMemoryRangesEx2
 *     ProbeForWrite
 */

__int64 __fastcall PfpMemoryRangesQuery(__int64 a1, char a2, _DWORD *a3)
{
  PPHYSICAL_MEMORY_RANGE v5; // rdi
  _DWORD *v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  ULONG v9; // edx
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRangesEx2; // rax
  PPHYSICAL_MEMORY_RANGE i; // r8
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  __int64 v15; // r11
  unsigned __int64 j; // r10
  __int64 v17; // rcx

  v5 = 0LL;
  v6 = *(_DWORD **)(a1 + 16);
  if ( a2 )
  {
    ProbeForWrite(*(volatile void **)(a1 + 16), *(unsigned int *)(a1 + 24), 8u);
  }
  if ( *v6 == 2 )
  {
    v7 = v6[1];
    if ( (v7 & 0xFFFFFFFE) != 0 )
    {
      v8 = -1073741811;
    }
    else
    {
      v9 = 0;
      if ( (v7 & 1) != 0 )
      {
        v9 = 3;
      }
      PhysicalMemoryRangesEx2 = MmGetPhysicalMemoryRangesEx2(0LL, v9);
      v5 = PhysicalMemoryRangesEx2;
      if ( !PhysicalMemoryRangesEx2 )
      {
        goto LABEL_25;
      }
      for ( i = PhysicalMemoryRangesEx2; i->NumberOfBytes.QuadPart > 0; ++i )
      {
        ;
      }
      v12 = i - PhysicalMemoryRangesEx2;
      if ( v12 <= 0xFFFFFFFF && (v13 = 16 * (v12 + 1), v13 <= 0xFFFFFFFF) )
      {
        if ( *(_DWORD *)(a1 + 24) >= (unsigned int)v13 )
        {
          v15 = *(_QWORD *)(a1 + 16);
          *(_DWORD *)(v15 + 8) = v12;
          for ( j = 0LL; j < v12; ++j )
          {
            v17 = 2 * j;
            *(_QWORD *)(v15 + 8 * v17 + 16) = PhysicalMemoryRangesEx2[j].BaseAddress.QuadPart / 4096;
            *(_QWORD *)(v15 + 8 * v17 + 24) = PhysicalMemoryRangesEx2[j].NumberOfBytes.QuadPart / 4096;
          }
          *a3 = v13;
          v8 = 0;
        }
        else
        {
          v8 = -1073741789;
          *a3 = v13;
        }
      }
      else
      {
LABEL_25:
        v8 = -1073741670;
      }
    }
  }
  else
  {
    v8 = -1073741811;
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return v8;
}
