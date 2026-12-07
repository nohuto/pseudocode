/*
 * XREFs of IopInitializeInMemoryDumpData
 * Callers:
 *     IopInitializeOfflineCrashDump
 * Callees:
 *     __security_check_cookie
 *     ExGenRandom
 *     IoSetEnvironmentVariableEx
 *     KdCopyDataBlock
 *     memset
 *     MmAllocateContiguousNodeMemory
 *     MmFreeContiguousMemory
 *     ZwFilterBootOption
 */

void IopInitializeInMemoryDumpData()
{
  __int64 v0; // rsi
  char v1; // r12
  NTSTATUS v2; // eax
  PVOID *v3; // rdi
  char *v4; // r14
  unsigned int v5; // r15d
  PVOID ContiguousNodeMemory; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  int v10; // eax
  _BYTE Data[8]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+38h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  _DWORD v14[4]; // [rsp+50h] [rbp-20h] BYREF

  v14[0] = 2012912317;
  v14[1] = 1295123289;
  v14[2] = -198680387;
  v14[3] = 1266192359;
  Data[0] = 0;
  *(_QWORD *)&v12 = 0x302E4594353594B3LL;
  v0 = 2LL;
  *((_QWORD *)&v12 + 1) = 0xB50211F197DACBD4uLL;
  v13 = 0x199B7088610836E8LL;
  if ( _InterlockedExchange(InMemData, 1) != 1 )
  {
    dword_140C6ACA4 = 0;
    LODWORD(qword_140C6AC90) = 0;
    v1 = 0;
    v2 = ZwFilterBootOption(FilterBootOptionOperationSetElement, 0x10200003u, 0x260000A0u, Data, 1u);
    if ( v2 >= 0 || v2 == STATUS_SECUREBOOT_NOT_ENABLED && (_BYTE)KdDebuggerEnabled )
    {
      v1 = 1;
    }
    v3 = (PVOID *)&unk_140C6AC78;
    NumberOfBytes = 9144LL;
    v4 = (char *)&unk_140C6AC78;
    v5 = 0;
    while ( 1 )
    {
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                               NumberOfBytes,
                               0LL,
                               (PHYSICAL_ADDRESS)-1LL,
                               0LL,
                               4u,
                               0x80000000);
      *(_QWORD *)v4 = ContiguousNodeMemory;
      if ( !ContiguousNodeMemory )
      {
        break;
      }
      memset(ContiguousNodeMemory, 0, NumberOfBytes);
      v7 = *(_QWORD *)v4;
      *(_OWORD *)v7 = v12;
      *(_QWORD *)(v7 + 16) = v13;
      if ( v1 )
      {
        KdCopyDataBlock((_OWORD *)(*(_QWORD *)v4 + 8216LL));
      }
      ++v5;
      v4 += 8;
      if ( v5 >= 2 )
      {
        v8 = __rdtsc();
        LODWORD(qword_140C6AC98) = v8;
        v9 = __rdtsc();
        HIDWORD(qword_140C6AC98) = v9;
        HIDWORD(qword_140C6AC98) = ExGenRandom(1) & 0x7FFFFFFF;
        v10 = IoSetEnvironmentVariableEx((const size_t *)L"DumpInstance", (__int64)v14, (__int64)&qword_140C6AC98, 8, 7);
        if ( v10 < 0 )
        {
          dword_140C6ACA4 = v10;
          qword_140C6AC98 = 0x4547415045474150LL;
        }
        dword_140C6AC74 = 1;
        goto LABEL_18;
      }
    }
    dword_140C6ACA4 = -1073741801;
    do
    {
      if ( *v3 )
      {
        MmFreeContiguousMemory(*v3);
        *v3 = 0LL;
      }
      ++v3;
      --v0;
    }
    while ( v0 );
LABEL_18:
    _InterlockedExchange(InMemData, 0);
  }
}
