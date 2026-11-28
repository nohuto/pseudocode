/*
 * XREFs of FlpEdgeTraversalCalloutClassify @ 0x1C0083850
 * Callers:
 *     <none>
 * Callees:
 *     FlpEtFindFilterRecordUnderLock @ 0x1C0083B00 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtAddEndpoint @ 0x1C0083CA8 (FlpEtAddEndpoint.c)
 *     Ipv6UnicastAddressScope @ 0x1C00AB8EC (Ipv6UnicastAddressScope.c)
 *     McTemplateK0xqbr1qqqp_EtwWriteTransfer @ 0x1C01C3480 (McTemplateK0xqbr1qqqp_EtwWriteTransfer.c)
 */

void __fastcall FlpEdgeTraversalCalloutClassify(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        _DWORD *a7)
{
  KIRQL v9; // r12
  __int64 v10; // rcx
  __int64 FilterRecordUnderLock; // r14
  __int16 v12; // cx
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // r11d
  int v16; // ebp
  int v17; // r14d
  int v18; // r9d
  __int64 v19; // r11
  int v20; // r8d
  __int64 v21; // [rsp+50h] [rbp-38h] BYREF

  v21 = 0LL;
  v9 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock(v10, *a5);
  if ( FilterRecordUnderLock && *a7 != 4097 )
  {
    *a7 = 4098;
    v12 = *a1;
    if ( *a1 == 36 || v12 == 38 )
    {
      v13 = 192LL;
    }
    else
    {
      v13 = 160LL;
      if ( v12 != 40 && v12 != 42 )
        v13 = 0LL;
    }
    v14 = *((_QWORD *)a1 + 1);
    if ( (*(_DWORD *)(v14 + v13) != 3 || (*(_DWORD *)(v14 + v13 + 8) & 4) == 0) && ((v12 - 38) & 0xFFFB) == 0 )
    {
      v15 = *(_DWORD *)(v14 + 32);
      if ( v15 == 11 )
      {
        v16 = Ipv6UnicastAddressScope(*(IN6_ADDR **)(v14 + 40));
        if ( v16 == 14 )
        {
LABEL_14:
          v17 = FlpEtAddEndpoint(a2, FilterRecordUnderLock, &v21);
          if ( (byte_1C0221749 & 0x20) != 0 )
          {
            v18 = *(_DWORD *)(v14 + 32);
            if ( v18 == 11 )
              v19 = *(_QWORD *)(v14 + 40);
            else
              v19 = 0LL;
            v20 = 8;
            if ( v18 != 11 )
              v20 = 0;
            McTemplateK0xqbr1qqqp_EtwWriteTransfer(
              *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 72LL),
              (unsigned int)&TCPIP_TEREDO_OPEN,
              v20,
              *(_QWORD *)(a2 + 64),
              v20,
              v19,
              *(_DWORD *)(*((_QWORD *)a1 + 1) + 56LL),
              v18 != 0 ? v16 : 0,
              *(_WORD *)(*((_QWORD *)a1 + 1) + 72LL),
              v21);
          }
          if ( v17 < 0 )
            *a7 = 4097;
          goto LABEL_17;
        }
      }
      else
      {
        LOBYTE(v16) = 2;
      }
      if ( v15 )
        goto LABEL_17;
      goto LABEL_14;
    }
  }
LABEL_17:
  KeReleaseSpinLock(TeredoFilterSet, v9);
}
