/*
 * XREFs of NtfsCalculateFcbAllocatedClusterCount
 * Callers:
 *     NtfsChangeStorageReserveId
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCalculateFcbAllocatedClusterCount(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r9
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  size_t v12; // [rsp+38h] [rbp-90h]
  unsigned int *v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v4 = 0LL;
  memset(v13, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (int *)(a2 + 8), 0LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v13) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 1) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v5, &attrsup_c2370, *(_QWORD *)(a2 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x20E0003094DLL, v6, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, (__int64)v13[0], (_LIST_ENTRY *)0x20E0003094DLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3094Du);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 198989LL);
  }
  do
  {
    if ( *((_BYTE *)v13[0] + 8) && !*((_QWORD *)v13[0] + 2) )
    {
      if ( (v13[0][3] & 0x80FF) != 0 )
      {
        v10 = *((_QWORD *)v13[0] + 8);
      }
      else
      {
        v10 = *((_QWORD *)v13[0] + 5);
      }
      v4 += v10 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
    }
    if ( v13[5] )
    {
      LODWORD(v12) = 0;
      v7 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a2, 0, 0LL, 0LL, 0, 0LL, v12, v13);
    }
    else
    {
      v7 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v13);
    }
  }
  while ( v7 );
  if ( v13[5] && *((_BYTE *)v13[6] + 8) && !*((_QWORD *)v13[6] + 2) )
  {
    v8 = (unsigned int)*(char *)(*(_QWORD *)(a2 + 96) + 488LL);
    if ( (v13[6][3] & 0x80FF) != 0 )
    {
      v9 = *((_QWORD *)v13[6] + 8);
    }
    else
    {
      v9 = *((_QWORD *)v13[6] + 5);
    }
    v4 += v9 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
  }
  NtfsCleanupAttributeContext(v8, v13);
  return v4;
}
