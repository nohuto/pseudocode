/*
 * XREFs of ExpAllocateUuids
 * Callers:
 *     ExpUuidGetValues
 *     NtAllocateUuids
 * Callees:
 *     ExpUuidLoadSequenceNumber
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall ExpAllocateUuids(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rax
  unsigned int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v11; // ecx
  LARGE_INTEGER v12; // rax
  char v13; // r8
  int v14; // edx
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  LARGE_INTEGER PerformanceFrequency; // [rsp+20h] [rbp-18h] BYREF
  int SequenceNumber; // [rsp+58h] [rbp+20h] BYREF

  SequenceNumber = 0;
  if ( !ExpUuidSequenceNumberValid )
  {
    SequenceNumber = ExpUuidLoadSequenceNumber();
    if ( SequenceNumber < 0 )
    {
      v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v11 = (unsigned int)&SequenceNumber ^ v12.LowPart ^ (unsigned int)a3 ^ ExpUuidSequenceNumber ^ v12.HighPart;
    }
    else
    {
      v11 = ExpUuidSequenceNumber + 1;
    }
    ExpUuidSequenceNumber = v11;
    ExpUuidSequenceNumberValid = 1;
    ExpUuidSequenceNumberNotSaved = 1;
  }
  v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - ExpUuidLastTimeAllocated;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - ExpUuidLastTimeAllocated < 0 )
  {
    ++ExpUuidSequenceNumber;
    ExpUuidLastTimeAllocated = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 20000LL;
    v6 = 20000LL;
    ExpUuidSequenceNumberNotSaved = 1;
  }
  if ( v6 )
  {
    if ( ExpUuidTimeSequenceNumber )
    {
      ExpUuidTimeSequenceNumber = 0;
    }
    if ( v6 > 10000000 )
    {
      v6 = 10000000LL;
    }
    v7 = 10000;
    if ( v6 <= 10000 )
    {
      *a2 = v6;
      v7 = v6;
      v8 = 0LL;
    }
    else
    {
      *a2 = 10000;
      v8 = v6 - 10000;
    }
    v9 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - v7 - v8;
    *(_QWORD *)a1 = v9;
    ExpUuidLastTimeAllocated = v9 + (unsigned int)*a2;
LABEL_12:
    *a3 = ExpUuidSequenceNumber;
    return 0LL;
  }
  if ( (unsigned int)ExpUuidTimeSequenceNumber < 0x1F )
  {
    v13 = ++ExpUuidTimeSequenceNumber;
    *a2 = 10000;
    *(_QWORD *)a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 10000LL;
    v14 = ((v13 & 1) << 27) | 0x4000000;
    if ( (v13 & 2) == 0 )
    {
      v14 = (v13 & 1) << 27;
    }
    v15 = v14 | 0x2000000;
    if ( (v13 & 4) == 0 )
    {
      v15 = v14;
    }
    v16 = v15 | 0x1000000;
    if ( (v13 & 8) == 0 )
    {
      v16 = v15;
    }
    v17 = v16 | 0x800000;
    if ( (v13 & 0x10) == 0 )
    {
      v17 = v16;
    }
    *(_DWORD *)(a1 + 4) |= v17;
    goto LABEL_12;
  }
  return 3221226029LL;
}
