/*
 * XREFs of NtfsUpgradeSecurity @ 0x1C01AB838
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0144338 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsGrowStandardInformation @ 0x1C0182FB4 (NtfsGrowStandardInformation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 i; // rsi
  __int64 result; // rax
  __int64 v11; // rbx
  int v12; // r9d
  __int64 v13; // rcx
  __int16 *v14; // rax
  __int64 v15; // rdx
  _BYTE v16[8]; // [rsp+60h] [rbp-128h] BYREF
  UNICODE_STRING v17; // [rsp+68h] [rbp-120h] BYREF
  UNICODE_STRING v18; // [rsp+78h] [rbp-110h] BYREF
  _QWORD v19[12]; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD v20[12]; // [rsp+F0h] [rbp-98h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 176LL);
  memset(v19, 0, 0x58uLL);
  *(_QWORD *)&v18.Length = 0x20000LL;
  v18.Buffer = (PWCH)&word_1C00761D0;
  memset(v20, 0, 0x58uLL);
  v20[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v20[8]) = 7;
  *(_QWORD *)((char *)&v20[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v20[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v20[9]) = aSecure[6];
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 0x80u, &v18, 0LL, 0, 0LL, 0, (unsigned __int64)v19) )
    NtfsDeleteAttributeRecord(a1, v4, 7, (__int64)v19);
  NtfsCleanupAttributeContext(v5, v19);
  memset(v19, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v19) )
  {
    v7 = v19[0] + *(unsigned __int16 *)(v19[0] + 20LL);
    if ( *(_BYTE *)(v7 + 64) != 7 || RtlCompareMemory((const void *)(v7 + 66), (char *)&v20[8] + 2, 0xEuLL) != 14 )
    {
      v16[0] = 0;
      v17 = 0LL;
      v17.MaximumLength = 2 * *(unsigned __int8 *)(v7 + 64);
      v17.Length = v17.MaximumLength;
      v17.Buffer = (PWCH)(v7 + 66);
      NtfsRemoveLink(a1, v4, *(_QWORD *)(a2 + 32), (const void **)&v17, 0LL, 0LL);
      LOBYTE(v8) = 1;
      NtfsAddLink(a1, v8, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v20, 0LL, v16, 0LL, 0LL, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v6, v19);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 208;
    if ( i >= a2 + 208 )
      break;
    if ( *(_QWORD *)i )
    {
      v11 = *(_QWORD *)(*(_QWORD *)i + 176LL);
      if ( v11 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v11, 0LL, 0LL);
        if ( !*(_WORD *)(v11 + 188) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4595849, v12, v11 + 8, v11, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17400462089LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x462089u);
          NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4595849LL);
        }
        if ( !*(_DWORD *)(v11 + 272) && *(_QWORD *)(v11 + 208) )
        {
          memset(v19, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 0x50u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v19) )
          {
            *(_QWORD *)&v17.Length = 0x20000LL;
            v17.Buffer = (PWCH)&word_1C00761D0;
            NtfsDeleteAttributeRecord(a1, v11, 7, (__int64)v19);
            v14 = NtfsCreateScb(a1, v11, 80, &v17, 1, 0LL, 0LL);
            if ( v14 )
            {
              v13 = *((_DWORD *)v14 + 124) | 0x40u;
              *((_DWORD *)v14 + 124) = v13;
            }
          }
          NtfsCleanupAttributeContext(v13, v19);
          if ( (*(_DWORD *)(v11 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation(a1, v11);
          v15 = *(_QWORD *)(v11 + 208);
          if ( !*(_DWORD *)(v15 + 12) )
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, v15);
          *(_DWORD *)(v11 + 272) = *(_DWORD *)(*(_QWORD *)(v11 + 208) + 12LL);
          NtfsUpdateStandardInformation(a1, v11, 0LL);
        }
      }
    }
  }
  return result;
}
