/*
 * XREFs of SmmValidateHardwareReservedRanges
 * Callers:
 *     SmmCreateHardwareReservedRanges
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmValidateHardwareReservedRanges(__int64 *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRanges; // rdi
  unsigned int v6; // ecx
  unsigned __int64 v7; // rsi
  __int64 v8; // r15
  unsigned __int64 v9; // rbp
  LARGE_INTEGER NumberOfBytes; // rax
  int v11; // r8d
  __int64 *v12; // rdx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r13

  v4 = 0;
  PhysicalMemoryRanges = MmGetPhysicalMemoryRanges();
  if ( PhysicalMemoryRanges )
  {
    v6 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        v7 = *a1;
        v8 = a1[1];
        v9 = v8 + *a1;
        if ( v9 < *a1 )
        {
          WdLogSingleEntry2(2LL, *a1, a1[1]);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Driver reserved memory range overflow. BaseAddress=0x%I64x, Size=%I64u",
            v7,
            v8,
            0LL,
            0LL,
            0LL);
          goto LABEL_14;
        }
        NumberOfBytes = PhysicalMemoryRanges->NumberOfBytes;
        v11 = 0;
        if ( NumberOfBytes.QuadPart )
        {
          break;
        }
LABEL_8:
        ++v6;
        a1 += 2;
        if ( v6 >= a2 )
        {
          goto LABEL_9;
        }
      }
      v12 = (__int64 *)PhysicalMemoryRanges;
      while ( 1 )
      {
        v13 = *v12;
        v14 = NumberOfBytes.QuadPart + *v12;
        if ( v7 < v14 && v9 > v13 )
        {
          break;
        }
        v12 = (__int64 *)&PhysicalMemoryRanges[++v11];
        NumberOfBytes.QuadPart = v12[1];
        if ( !NumberOfBytes.QuadPart )
        {
          goto LABEL_8;
        }
      }
      WdLogSingleEntry4(2LL, v7, v9, *v12, NumberOfBytes.QuadPart + *v12);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver hardware reserved range cannot intersect a physical range of memory in Mm",
        v7,
        v9,
        v13,
        v14,
        0LL);
LABEL_14:
      v4 = -1073741811;
    }
LABEL_9:
    ExFreePoolWithTag(PhysicalMemoryRanges, 0);
    return v4;
  }
  else
  {
    _InterlockedIncrement(&dword_1C0140D40);
    WdLogSingleEntry1(6LL, 311LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Couldn't allocate buffer to query system memory size",
      311LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
