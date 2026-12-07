/*
 * XREFs of TcpipPcwPerCpuCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlUnicodeStringPrintf
 *     TcpCountConnectionsByRssProc
 */

__int64 __fastcall TcpipPcwPerCpuCallback(int a1, __int64 a2)
{
  _DWORD *v2; // rbp
  NTSTATUS v5; // edi
  unsigned int *v6; // rbx
  ULONG ActiveProcessorCount; // eax
  __int64 v8; // r14
  unsigned int *Pool2; // rax
  int v10; // edx
  ULONG v11; // esi
  unsigned int *v12; // r12
  _PCW_DATA *Data; // rax
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp+0h] BYREF

  v2 = (_DWORD *)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL);
  v5 = 0;
  *(_OWORD *)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) = 0LL;
  memset((void *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 64), 0, 0x40uLL);
  v6 = (unsigned int *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 128);
  *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v6;
  if ( a1 == 2 || a1 == 3 )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v8 = ActiveProcessorCount;
    if ( a1 == 3 )
    {
      if ( ActiveProcessorCount > 0x10 )
      {
        Pool2 = (unsigned int *)ExAllocatePool2(
                                  POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                  4LL * ActiveProcessorCount,
                                  'wcpT');
        *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = Pool2;
        v6 = Pool2;
        if ( !Pool2 )
        {
          return (unsigned int)v5;
        }
      }
      memset(v6, 0, 4 * v8);
      TcpCountConnectionsByRssProc((__int64)v6, v10);
    }
    v11 = 0;
    if ( (_DWORD)v8 )
    {
      v12 = v6;
      do
      {
        *v2 = 917504;
        *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 8) = ((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 192;
        RtlUnicodeStringPrintf(
          (PUNICODE_STRING)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL),
          L"CPU%u",
          v11);
        if ( a1 == 3 )
        {
          memset(v2 + 16, 0, 0x40uLL);
          *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = *v12;
          *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = ((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 64;
          Data = (_PCW_DATA *)(v2 + 6);
          *(_DWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 64;
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
          Data = (_PCW_DATA *)(v2 + 10);
          *(_DWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 64;
        }
        v5 = PcwAddInstance(
               *(PPCW_BUFFER *)(a2 + 24),
               (PCUNICODE_STRING)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL),
               v11,
               1u,
               Data);
        if ( v5 < 0 )
        {
          break;
        }
        ++v11;
        ++v12;
      }
      while ( v11 < (unsigned int)v8 );
      v6 = *(unsigned int **)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    }
    if ( v6 && v6 != v2 + 32 )
    {
      ExFreePoolWithTag(v6, 0);
    }
  }
  return (unsigned int)v5;
}
