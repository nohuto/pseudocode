/*
 * XREFs of SmpUpdatePagefileUsageCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

void __fastcall SmpUpdatePagefileUsageCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v4; // rsi
  SIZE_T i; // rdi
  NTSTATUS v6; // edi
  unsigned int *Heap; // rax
  unsigned int *v8; // rbx
  __int64 v9; // rdi
  unsigned int *v10; // rcx
  __int64 j; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  int v15; // edx
  int v16; // ecx
  ULONG ReturnLength; // [rsp+30h] [rbp-F8h] BYREF
  char SystemInformation[8]; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-E8h]
  unsigned __int64 v20; // [rsp+50h] [rbp-D8h]
  char v21[168]; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+108h] [rbp-20h]

  v3 = SmpMemorySize / (unsigned __int64)(unsigned int)dword_14002BC28;
  if ( NtQuerySystemInformation(SystemBasicPerformanceInformation, SystemInformation, 0x20u, 0LL) >= 0 )
  {
    v4 = v19;
    if ( v20 > qword_14002BD48 )
    {
      qword_14002BD48 = v20;
      v4 = v20;
    }
    if ( NtQuerySystemInformation(SystemMemoryListInformation, v21, 0xB0u, &ReturnLength) >= 0 )
    {
      for ( i = 256LL; ; i = ReturnLength )
      {
        Heap = (unsigned int *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, i);
        v8 = Heap;
        if ( !Heap )
        {
          break;
        }
        v6 = NtQuerySystemInformation(SystemPageFileInformation, Heap, i, &ReturnLength);
        if ( v6 >= 0 )
        {
          v9 = 0LL;
          if ( ReturnLength )
          {
            v9 = v8[2];
            v10 = v8;
            for ( j = *v8; (_DWORD)j; j = *v10 )
            {
              v10 = (unsigned int *)((char *)v10 + j);
              v9 += v10[2];
            }
          }
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v8);
          v12 = v9 + v22;
          v13 = 0x400000000uLL / (unsigned int)dword_14002BC28 + v4;
          if ( 10 * v4 / 9 <= v13 )
          {
            v13 = 10 * v4 / 9;
          }
          if ( v13 > v3 )
          {
            v14 = v13 - v3;
            if ( v14 > v12 )
            {
              v12 = v14;
            }
          }
          if ( v12 > 0xFFFFFFFF )
          {
            LODWORD(v12) = -1;
          }
          v15 = 7;
          dword_14002BD54[(unsigned int)Data % 0xF0] = v12;
          LODWORD(Data) = Data + 1;
          v16 = SmpPagefileUsage + 1;
          SmpPagefileUsage = v16;
          if ( (unsigned int)(v16 - 1) < 7 )
          {
            v15 = v16 - 1;
          }
          if ( (v16 & v15) == 0 )
          {
            NtSetValueKey(SmpMmKey, (PUNICODE_STRING)&SmpPagefileUsageValue, 0, 3u, &Data, 0x3C4u);
          }
          return;
        }
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v8);
        if ( v6 != STATUS_INFO_LENGTH_MISMATCH )
        {
          return;
        }
      }
    }
  }
}
