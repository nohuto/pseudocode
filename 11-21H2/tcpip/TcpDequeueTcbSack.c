/*
 * XREFs of TcpDequeueTcbSack @ 0x1C0140B30
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C012E094 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C012E408 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 */

char __fastcall TcpDequeueTcbSack(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v5; // r14d
  int v6; // ecx
  __int64 v7; // rcx
  unsigned __int64 ListIndex; // rbp
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+20h] [rbp-78h]
  int v14; // [rsp+20h] [rbp-78h]
  int v15; // [rsp+28h] [rbp-70h]
  int v16; // [rsp+30h] [rbp-68h]
  int v17; // [rsp+38h] [rbp-60h]
  int v18; // [rsp+40h] [rbp-58h]
  GUID v19; // [rsp+50h] [rbp-48h] BYREF
  GUID v20; // [rsp+60h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 864);
  v5 = 0;
  do
  {
    v6 = *(_DWORD *)(v2 + 8);
    if ( a2 - v6 <= 0 )
      break;
    if ( a2 - *(_DWORD *)(v2 + 12) < 0 )
    {
      *(_DWORD *)(a1 + 880) += v6 - a2;
      v5 += a2 - *(_DWORD *)(v2 + 8);
      *(_DWORD *)(v2 + 8) = a2;
      break;
    }
    --*(_DWORD *)(a1 + 872);
    *(_DWORD *)(a1 + 876) -= *(_DWORD *)(v2 + 16);
    *(_DWORD *)(a1 + 880) += *(_DWORD *)(v2 + 8) - *(_DWORD *)(v2 + 12);
    v5 += *(_DWORD *)(v2 + 12) - *(_DWORD *)(v2 + 8);
    v7 = TcpSackPool;
    *(_QWORD *)(a1 + 864) = *(_QWORD *)v2;
    ListIndex = PplpRetrieveListIndex(v7, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)v2);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(__int64, unsigned __int64))(ListIndex + 56))(v2, ListIndex);
    }
    v2 = *(_QWORD *)(a1 + 864);
  }
  while ( v2 );
  if ( a2 - *(_DWORD *)(a1 + 892) <= 0 )
  {
    v9 = v5 + *(_DWORD *)(a1 + 888) + *(_DWORD *)(a1 + 124) - a2;
  }
  else
  {
    *(_DWORD *)(a1 + 892) = a2;
    v9 = 0;
  }
  *(_DWORD *)(a1 + 888) = v9;
  if ( !*(_DWORD *)(a1 + 872) )
  {
    if ( !dword_1C02117B4 )
      return v9;
    if ( !TcpipTraceFiltersExist || (LOBYTE(v9) = *(_BYTE *)(a1 + 710), (v9 & 0x80u) != 0) )
    {
      if ( (byte_1C0219083 & 4) != 0 )
      {
        v10 = *(_DWORD *)(a1 + 132);
        *(_QWORD *)v19.Data4 = 0LL;
        v13 = *(_DWORD *)(a1 + 124);
        *(_QWORD *)&v19.Data1 = a1;
        LOBYTE(v9) = McTemplateK0pqqzq_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCP_LOSS_RECOVERY_SACK_EXIT,
                       &v19,
                       a1,
                       v13,
                       v10,
                       0LL,
                       0);
      }
    }
  }
  if ( dword_1C02117B4 )
  {
    if ( !TcpipTraceFiltersExist || (LOBYTE(v9) = *(_BYTE *)(a1 + 710), (v9 & 0x80u) != 0) )
    {
      if ( (byte_1C0219088 & 0x20) != 0 )
      {
        v11 = *(_DWORD *)(a1 + 888);
        *(_QWORD *)v20.Data4 = 0LL;
        v18 = *(_DWORD *)(a1 + 884);
        v17 = *(_DWORD *)(a1 + 880);
        v16 = *(_DWORD *)(a1 + 872);
        v15 = *(_DWORD *)(a1 + 132);
        v14 = *(_DWORD *)(a1 + 124);
        *(_QWORD *)&v20.Data1 = a1;
        LOBYTE(v9) = McTemplateK0pqqqqqq_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCP_SACK_UPDATE,
                       &v20,
                       a1,
                       v14,
                       v15,
                       v16,
                       v17,
                       v18,
                       v11);
      }
    }
  }
  return v9;
}
