/*
 * XREFs of NtfsStoreSecurityDescriptor @ 0x1C02523E0
 * Callers:
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x1C0152390 (NtfsAssignSecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsStoreSecurityDescriptor(__int64 a1, __int64 a2, char a3)
{
  char v6; // r14
  _DWORD *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  size_t Size; // [rsp+28h] [rbp-160h]
  size_t v15; // [rsp+40h] [rbp-148h]
  size_t v16; // [rsp+40h] [rbp-148h]
  PVOID v17[12]; // [rsp+60h] [rbp-128h] BYREF
  __int64 v18[12]; // [rsp+C0h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+120h] [rbp-68h] BYREF
  __int128 v20; // [rsp+130h] [rbp-58h]
  __int128 v21; // [rsp+140h] [rbp-48h]
  __int64 v22; // [rsp+150h] [rbp-38h]

  memset(v18, 0, 0x58uLL);
  v6 = 0;
  memset(v17, 0, 0x58uLL);
  v7 = (_DWORD *)(a2 + 8);
  LODWORD(v15) = 0;
  if ( *(_QWORD *)(a2 + 208) )
  {
    if ( NtfsLookupInFileRecord(a1, a2, v7, 80, 0LL, 0LL, 0, 0LL, v15, (__int64)v17) )
    {
      NtfsChangeAttributeValue(
        a1,
        a2,
        0,
        (char *)(*(_QWORD *)(a2 + 208) + 28LL),
        *(_DWORD *)(*(_QWORD *)(a2 + 208) + 24LL) - 20,
        1,
        1u,
        0,
        0,
        (__int64 *)v17);
    }
    else
    {
      NtfsCleanupAttributeContext(v9, v17);
      memset(v17, 0, 0x58uLL);
      v10 = *(_QWORD *)(a2 + 208);
      LODWORD(Size) = *(_DWORD *)(v10 + 24) - 20;
      NtfsCreateAttributeWithValue(a1, a2, 0x50u, 0LL, (void *)(v10 + 28), Size, 0, 0LL, a3, v17);
      if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v6 = 1;
        LODWORD(v16) = 0;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v16, (__int64)v18) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2037818, v11, (int *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x93001F183ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1F183Au);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2037818LL);
        }
        v12 = *(unsigned __int16 *)(v18[0] + 20);
        v19 = *(_OWORD *)(v12 + v18[0]);
        v20 = *(_OWORD *)(v12 + v18[0] + 16);
        v21 = *(_OWORD *)(v12 + v18[0] + 32);
        v22 = 0LL;
        NtfsChangeAttributeValue(a1, a2, 0, (char *)&v19, 0x38u, 0, 0, 0, 0, v18);
      }
    }
  }
  else if ( NtfsLookupInFileRecord(a1, a2, v7, 80, 0LL, 0LL, 0, 0LL, v15, (__int64)v17) )
  {
    NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v17);
  }
  NtfsCleanupAttributeContext(v8, v17);
  if ( v6 )
    NtfsCleanupAttributeContext(v13, v18);
}
