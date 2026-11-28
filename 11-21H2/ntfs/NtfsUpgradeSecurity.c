/*
 * XREFs of NtfsUpgradeSecurity @ 0x1C01A3E08
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddLink @ 0x1C00E3F1C (NtfsAddLink.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0131820 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsGrowStandardInformation @ 0x1C0178560 (NtfsGrowStandardInformation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int8 v8; // al
  __int64 v9; // rdx
  unsigned __int64 i; // rsi
  __int64 result; // rax
  __int64 v12; // rbx
  int v13; // r9d
  __int64 v14; // rcx
  __int16 *v15; // rax
  __int64 v16; // rax
  size_t v17; // [rsp+40h] [rbp-148h]
  size_t v18; // [rsp+40h] [rbp-148h]
  size_t v19; // [rsp+40h] [rbp-148h]
  _BYTE v20[8]; // [rsp+60h] [rbp-128h] BYREF
  UNICODE_STRING v21; // [rsp+68h] [rbp-120h] BYREF
  UNICODE_STRING v22; // [rsp+78h] [rbp-110h] BYREF
  _QWORD v23[12]; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD v24[12]; // [rsp+F0h] [rbp-98h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 176LL);
  memset(v23, 0, 0x58uLL);
  *(_QWORD *)&v22.Length = 0x20000LL;
  v22.Buffer = (PWCH)&word_1C0073888;
  memset(v24, 0, 0x58uLL);
  v24[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v24[8]) = 7;
  *(_QWORD *)((char *)&v24[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v24[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v24[9]) = aSecure[6];
  LODWORD(v17) = 0;
  if ( NtfsLookupInFileRecord((__int64)a1, v4, (_DWORD *)(v4 + 8), 128, &v22, 0LL, 0, 0LL, v17, (__int64)v23) )
    NtfsDeleteAttributeRecord((__int64)a1, v4, 7, (__int64)v23);
  NtfsCleanupAttributeContext(v5, v23);
  memset(v23, 0, 0x58uLL);
  LODWORD(v18) = 0;
  if ( NtfsLookupInFileRecord((__int64)a1, v4, (_DWORD *)(v4 + 8), 48, 0LL, 0LL, 0, 0LL, v18, (__int64)v23) )
  {
    v7 = v23[0] + *(unsigned __int16 *)(v23[0] + 20LL);
    v8 = *(_BYTE *)(v7 + 64);
    if ( v8 == 7 )
    {
      if ( RtlCompareMemory((const void *)(v7 + 66), (char *)&v24[8] + 2, 0xEuLL) == 14 )
        goto LABEL_8;
      v8 = *(_BYTE *)(v7 + 64);
    }
    v20[0] = 0;
    *(&v21.MaximumLength + 2) = 0;
    *(_DWORD *)&v21.MaximumLength = (unsigned __int16)(2 * v8);
    v21.Length = 2 * v8;
    v21.Buffer = (PWCH)(v7 + 66);
    NtfsRemoveLink((__int64)a1, v4, *(_QWORD *)(a2 + 32), (const void **)&v21, 0LL, 0LL);
    LOBYTE(v9) = 1;
    NtfsAddLink((__int64)a1, v9, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v24, 0LL, v20, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_8:
  NtfsCleanupAttributeContext(v6, v23);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 208;
    if ( i >= a2 + 208 )
      break;
    if ( *(_QWORD *)i )
    {
      v12 = *(_QWORD *)(*(_QWORD *)i + 176LL);
      if ( v12 )
      {
        NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v12, 0LL, 0LL);
        if ( !*(_WORD *)(v12 + 188) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 4595801, v13, v12 + 8, v12, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x17400462059LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x462059u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, v12 + 8, v12, 4595801LL);
        }
        if ( !*(_DWORD *)(v12 + 272) && *(_QWORD *)(v12 + 208) )
        {
          memset(v23, 0, 0x58uLL);
          LODWORD(v19) = 0;
          if ( NtfsLookupInFileRecord((__int64)a1, v12, (_DWORD *)(v12 + 8), 80, 0LL, 0LL, 0, 0LL, v19, (__int64)v23) )
          {
            *(_QWORD *)&v21.Length = 0x20000LL;
            v21.Buffer = (PWCH)&word_1C0073888;
            NtfsDeleteAttributeRecord((__int64)a1, v12, 7, (__int64)v23);
            v15 = NtfsCreateScb((__int64)a1, v12, 80, &v21, 1, 0LL, 0LL);
            if ( v15 )
              *((_DWORD *)v15 + 124) |= 0x40u;
          }
          NtfsCleanupAttributeContext(v14, v23);
          if ( (*(_DWORD *)(v12 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation((__int64)a1, v12);
          v16 = *(_QWORD *)(v12 + 208);
          if ( !*(_DWORD *)(v16 + 12) )
          {
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, *(_QWORD *)(v12 + 208));
            v16 = *(_QWORD *)(v12 + 208);
          }
          *(_DWORD *)(v12 + 272) = *(_DWORD *)(v16 + 12);
          NtfsUpdateStandardInformation((__int64)a1, v12, 0LL);
        }
      }
    }
  }
  return result;
}
