/*
 * XREFs of TcpHandleServerSideFastopenOption
 * Callers:
 *     TcpApplySynOptionsToTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     TcpGenerateFastopenCookie
 *     TcpTcbChangeFastopenState
 */

void __fastcall TcpHandleServerSideFastopenOption(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        UCHAR *a4,
        ULONG a5,
        unsigned int a6)
{
  unsigned __int64 v9; // rtt
  __int64 v10; // rdx
  _BYTE *v11; // rax
  PVOID Pool2; // rax
  int v13; // [rsp+20h] [rbp-58h]
  __int128 Source1; // [rsp+30h] [rbp-48h] BYREF
  char v15; // [rsp+40h] [rbp-38h]
  GUID v16; // [rsp+48h] [rbp-30h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)(a2 + 32) + 1LL) <= 2u )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x11uLL, 'CFcT');
    *(_QWORD *)(a1 + 688) = Pool2;
    if ( !Pool2 )
    {
      return;
    }
    if ( (int)TcpGenerateFastopenCookie((__int64)Pool2, a4, a5, a6) < 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 688), 'CFcT');
      *(_QWORD *)(a1 + 688) = 0LL;
      return;
    }
LABEL_17:
    TcpTcbChangeFastopenState(a1, 2);
    return;
  }
  v15 = 0;
  v9 = *(_QWORD *)(a1 + 56);
  Source1 = 0LL;
  if ( *((_DWORD *)PartitionTable + 48 * (v9 % (unsigned __int16)PartitionCount) + 39) > (unsigned int)SynRcvdLimit )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C022270B & 1) != 0 )
    {
      *(_QWORD *)v16.Data4 = 0LL;
      v13 = SynRcvdLimit;
      *(_QWORD *)&v16.Data1 = a1;
      McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_SYN_RCVD_LIMIT, &v16, a1, v13);
    }
    ++*(_DWORD *)(192LL * a6 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 104);
    return;
  }
  if ( (int)TcpGenerateFastopenCookie((__int64)&Source1, a4, a5, a6) < 0 )
  {
    return;
  }
  v10 = *(_QWORD *)(a2 + 32);
  if ( *(_BYTE *)(v10 + 1) == 10 && RtlCompareMemory((char *)&Source1 + 1, (const void *)(v10 + 2), 8uLL) == 8 )
  {
    TcpTcbChangeFastopenState(a1, 1);
    ++*(_DWORD *)(192LL * a6 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 100);
    return;
  }
  v11 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x11uLL, 'CFcT');
  *(_QWORD *)(a1 + 688) = v11;
  if ( v11 )
  {
    *(_OWORD *)v11 = Source1;
    v11[16] = v15;
    goto LABEL_17;
  }
}
