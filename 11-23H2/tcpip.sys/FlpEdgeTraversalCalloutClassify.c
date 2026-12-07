/*
 * XREFs of FlpEdgeTraversalCalloutClassify
 * Callers:
 *     <none>
 * Callees:
 *     FlpEtAddEndpoint
 *     FlpEtFindFilterRecordUnderLock
 *     Ipv6UnicastAddressScope
 *     McTemplateK0xqbr1qqqp_EtwWriteTransfer
 */

void __fastcall FlpEdgeTraversalCalloutClassify(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 *a5,
        int a6,
        _DWORD *a7)
{
  KIRQL v9; // r12
  __int64 v10; // rcx
  KSPIN_LOCK *FilterRecordUnderLock; // r14
  __int16 v12; // cx
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // r11d
  SCOPE_LEVEL v16; // ebp
  int v17; // r14d
  int v18; // r9d
  __int64 v19; // r11
  __int64 v20; // r8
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
      {
        v13 = 0LL;
      }
    }
    v14 = *((_QWORD *)a1 + 1);
    if ( (*(_DWORD *)(v14 + v13) != 3 || (*(_DWORD *)(v14 + v13 + 8) & 4) == 0) && ((v12 - 38) & 0xFFFB) == 0 )
    {
      v15 = *(_DWORD *)(v14 + 32);
      if ( v15 == 11 )
      {
        v16 = Ipv6UnicastAddressScope(*(const UCHAR **)(v14 + 40));
        if ( v16 == ScopeLevelGlobal )
        {
LABEL_14:
          v17 = FlpEtAddEndpoint(a2, (__int64)FilterRecordUnderLock, &v21);
          if ( (unk_1C0222709 & 0x20) != 0 )
          {
            v18 = *(_DWORD *)(v14 + 32);
            if ( v18 == 11 )
            {
              v19 = *(_QWORD *)(v14 + 40);
            }
            else
            {
              v19 = 0LL;
            }
            v20 = 8LL;
            if ( v18 != 11 )
            {
              v20 = 0LL;
            }
            McTemplateK0xqbr1qqqp_EtwWriteTransfer(
              *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 72LL),
              &TCPIP_TEREDO_OPEN,
              v20,
              *(_QWORD *)(a2 + 64),
              v20,
              v19,
              *(_DWORD *)(*((_QWORD *)a1 + 1) + 56LL),
              *(_DWORD *)(v14 + 32) != 0 ? v16 : 0,
              *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 72LL),
              v21);
          }
          if ( v17 < 0 )
          {
            *a7 = 4097;
          }
          goto LABEL_17;
        }
      }
      else
      {
        v16 = ScopeLevelLink;
      }
      if ( v15 )
      {
        goto LABEL_17;
      }
      goto LABEL_14;
    }
  }
LABEL_17:
  KeReleaseSpinLock(TeredoFilterSet, v9);
}
