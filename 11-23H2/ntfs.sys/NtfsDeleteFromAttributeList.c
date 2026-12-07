/*
 * XREFs of NtfsDeleteFromAttributeList
 * Callers:
 *     NtfsDeleteAttributeRecord
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppiddd_EtwWriteTransfer
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsDeleteFromAttributeList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v6; // r12
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // r15d
  __int64 v10; // r9
  __int64 v11; // rdx
  __int16 v12; // ax
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // [rsp+28h] [rbp-100h]
  __int64 v21; // [rsp+30h] [rbp-F8h]
  __int64 v22; // [rsp+38h] [rbp-F0h]
  __int64 v23[12]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+C0h] [rbp-68h]
  __int128 v25; // [rsp+D0h] [rbp-58h] BYREF

  v3 = a3;
  v6 = *(_QWORD *)(a3 + 8);
  memset(v23, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v23) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4900033D60LL, v7, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4900033D60LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33D60u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212320LL);
    JUMPOUT(0x1C01EF402LL);
  }
  v8 = v23[0];
  v9 = *(_DWORD *)(v23[0] + 4);
  v10 = *(unsigned int *)(a1 + 16);
  if ( (v10 & 0x2000000) == 0 )
  {
    v11 = *(_QWORD *)(v3 + 56);
    if ( *(_DWORD *)v11 == 16 )
    {
      if ( *(_BYTE *)(v11 + 6) )
      {
        goto LABEL_14;
      }
      v24 = 0LL;
      v25 = 0LL;
      v12 = LastCompactedSizeSignature;
      WORD5(v25) = LastCompactedSizeSignature;
      if ( !*(_BYTE *)(v23[0] + 8) )
      {
        v13 = *(_DWORD *)(v23[0] + 16);
        goto LABEL_7;
      }
    }
    else
    {
      v3 = 0x18600033D7BLL;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x18600033D7BLL, v10, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18600033D7BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33D7Bu);
      }
      v12 = NtfsRaiseStatusInternal(a1, -1073741566, (int)a2 + 8, a2, 212347LL);
    }
    v13 = *(_DWORD *)(v8 + 56);
LABEL_7:
    if ( *(_WORD *)(v11 + 26) == v12 )
    {
      v14 = *(_DWORD *)(v11 + 28);
      if ( v14 <= v13 )
      {
        v15 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 32) + 4LL);
        if ( v14 > v15 )
        {
          HIDWORD(v25) = v14 - v15;
        }
      }
    }
    v16 = *(_DWORD *)(v11 + 26) - *(_DWORD *)((char *)&v25 + 10);
    if ( !v16 )
    {
      v16 = *(unsigned __int16 *)(v11 + 30) - HIWORD(v25);
    }
    if ( v16 )
    {
      if ( (v10 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
      {
        LODWORD(v22) = HIDWORD(v25);
        LODWORD(v21) = *(_DWORD *)(v11 + 28);
        LODWORD(v20) = *(unsigned __int16 *)(v11 + 26);
        McTemplateU0ppiddd_EtwWriteTransfer(
          (unsigned int)v21,
          &attrsup_c15783,
          *(_QWORD *)(a2 + 96),
          a1,
          *(_QWORD *)(a2 + 8),
          v20,
          v21,
          v22);
      }
      NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, 0x1Au, (char *)&v25 + 10, 6u, 0, 1, 0, 1, v23);
    }
  }
LABEL_14:
  v17 = *(_QWORD *)(v3 + 32);
  v18 = *(unsigned __int16 *)(v17 + 4);
  NtfsChangeAttributeValue(
    (_LIST_ENTRY *)a1,
    a2,
    v17 - *(_DWORD *)(v3 + 56),
    (void *)(v17 + v18),
    *(_DWORD *)(v3 + 64) - (v17 + v18),
    1,
    1,
    0,
    1,
    v23);
  if ( !*(_QWORD *)(v6 + 32) )
  {
    *(_QWORD *)v3 += *(_DWORD *)(v23[0] + 4) - v9;
  }
  *(_QWORD *)(v3 + 64) += -(int)v18;
  NtfsCleanupAttributeContext(v19, v23);
}
