/*
 * XREFs of TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C019AD24
 * Callers:
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C005584C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfReadTopsMetadataStream @ 0x1C019D5A4 (TxfReadTopsMetadataStream.c)
 */

__int64 __fastcall TxfMergeTopsDefaultSettingsWithSpecifiedSettings(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // r9d
  unsigned int v9; // edx
  __int64 v10; // rax
  unsigned int v11; // ecx
  int v12; // ecx

  if ( a2 )
  {
    v6 = *(_QWORD *)(a2 + 288);
    if ( v6 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v6 + 176), v6, 0);
      TxfReadTopsMetadataStream(a1, *(_QWORD *)(a2 + 288), v7, v8);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 176LL), 0);
      v9 = *(_DWORD *)a3;
      if ( (*(_DWORD *)a3 & 0x41) == 0 )
      {
        *(_DWORD *)(a3 + 20) = 0;
        v9 = v9 & 0xFFFFFFBE | 0x40;
        *(_DWORD *)a3 = v9;
      }
      if ( (v9 & 0x82) == 0 )
      {
        *(_DWORD *)(a3 + 16) = 0;
        v9 = v9 & 0xFFFFFF7D | 0x80;
        *(_DWORD *)a3 = v9;
      }
      if ( (v9 & 0x18) == 0 )
      {
        v9 = v9 & 0xFFFFFFE7 | 8;
        *(_DWORD *)(a3 + 24) = 0;
        *(_DWORD *)a3 = v9;
      }
      if ( (v9 & 0x20) == 0 )
      {
        v9 &= ~0x20u;
        *(_DWORD *)(a3 + 28) = 0;
        *(_DWORD *)a3 = v9;
      }
      if ( (v9 & 0x400) == 0 )
      {
        v9 |= 0x400u;
        *(_WORD *)(a3 + 38) = 0;
        *(_DWORD *)a3 = v9;
      }
      if ( (v9 & 0x3000) == 0 )
      {
        v10 = *(_QWORD *)(a2 + 16);
        if ( a2 == *(_QWORD *)(v10 + 6328)
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 248) + 16LL) + 48LL) & 0x100) != 0 )
        {
          *(_DWORD *)a3 = v9 | 0x2000;
        }
      }
    }
  }
  v11 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 0x400) == 0 )
  {
    v11 |= 0x400u;
    *(_WORD *)(a3 + 38) = 1;
    *(_DWORD *)a3 = v11;
  }
  if ( (v11 & 0x3000) == 0 )
  {
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
      v12 = v11 | 0x2000;
    else
      v12 = v11 | 0x1000;
    *(_DWORD *)a3 = v12;
  }
  return 0LL;
}
