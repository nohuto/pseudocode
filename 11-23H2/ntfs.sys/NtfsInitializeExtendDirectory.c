/*
 * XREFs of NtfsInitializeExtendDirectory
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAddLink
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckFileRecord
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFcb
 *     NtfsInitializeDirectory
 *     NtfsLookupEntry
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveLink
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsInitializeExtendDirectory(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 *v5; // r14
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14[4]; // [rsp+60h] [rbp-168h] BYREF
  __int16 v15; // [rsp+64h] [rbp-164h] BYREF
  __int64 v16; // [rsp+68h] [rbp-160h] BYREF
  __int64 v17; // [rsp+70h] [rbp-158h] BYREF
  __int64 v18; // [rsp+78h] [rbp-150h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-148h] BYREF
  __int128 v20; // [rsp+88h] [rbp-140h] BYREF
  __int64 *v21; // [rsp+98h] [rbp-130h] BYREF
  UNICODE_STRING v22; // [rsp+A0h] [rbp-128h] BYREF
  __int64 v23[4]; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v24[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _WORD v25[48]; // [rsp+130h] [rbp-98h] BYREF

  v23[2] = (__int64)a1;
  v23[1] = a2;
  memset(v25, 0, 0x58uLL);
  *(_QWORD *)&v22.Length = 0x20000LL;
  v22.Buffer = (PWCH)&word_1C00761D0;
  v20 = 0LL;
  v21 = 0LL;
  Bcb = 0LL;
  LODWORD(v18) = 0;
  v16 = ExtendFileReference;
  Fcb = NtfsCreateFcb(a1, a2, *(_QWORD *)(a2 + 6328), ExtendFileReference, 66, 0LL);
  v17 = Fcb;
  memset(v24, 0, 0x58uLL);
  *(_QWORD *)&v25[33] = *(_QWORD *)L"$Extend";
  *(_DWORD *)&v25[37] = *(_DWORD *)L"end";
  v25[39] = aExtend_0[6];
  LODWORD(v20) = 917518;
  *((_QWORD *)&v20 + 1) = &v25[33];
  v23[0] = (__int64)v25;
  v15 = 88;
  if ( NtfsLookupEntry(a1, *(_QWORD *)(a2 + 32), 1u, (unsigned __int16 *)&v20, v23, &v15, 0LL, &v21, &Bcb, 0LL) )
  {
    v5 = v21;
    if ( *(_DWORD *)v21 != 11 )
    {
      v13 = NtfsCreateFcb(a1, a2, *(_QWORD *)(a2 + 6328), *v21, 0, 0LL);
      *((_QWORD *)&v20 + 1) = (char *)v5 + 82;
      NtfsRemoveLink((__int64)a1, v13, *(_QWORD *)(a2 + 32), (const void **)&v20, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord(a1, Fcb, (int *)&v16, 128LL, &v22, 0LL, 0, 0LL, 0, (unsigned __int64)v24) )
  {
    NtfsDeleteAttributeRecord((__int64)a1, Fcb, 7, (__int64)v24);
  }
  NtfsCleanupAttributeContext(v6, v24);
  memset(v24, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, Fcb, (int *)&v16, 16LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x103004622AFLL, v7, (_DWORD *)(Fcb + 8), Fcb, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x103004622AFLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x4622AFu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(v17 + 8), v17, 4596399LL);
  }
  NtfsCheckFileRecord((__int64)a1, v24[1], (__int64)&v16, 0LL, 1, (unsigned int *)&v18);
  v8 = v24[0] + *(unsigned __int16 *)(v24[0] + 20);
  *(_QWORD *)(Fcb + 128) = *(_QWORD *)v8;
  *(_QWORD *)(Fcb + 136) = *(_QWORD *)(v8 + 8);
  *(_QWORD *)(Fcb + 144) = *(_QWORD *)(v8 + 16);
  v9 = *(_QWORD *)(v8 + 24);
  *(_QWORD *)(Fcb + 152) = v9;
  *(_QWORD *)(Fcb + 192) = v9;
  *(_DWORD *)(Fcb + 176) = *(_DWORD *)(v8 + 32);
  NtfsCleanupAttributeContext(v8, v24);
  *(_DWORD *)(Fcb + 176) |= 0x10000000u;
  memset(v24, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, Fcb, (int *)&v16, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v24) )
  {
    v14[0] = 0;
    memset(v25, 0, 0x58uLL);
    LOBYTE(v25[32]) = 7;
    *(_QWORD *)&v25[33] = *(_QWORD *)L"$Extend";
    *(_DWORD *)&v25[37] = *(_DWORD *)L"end";
    v25[39] = aExtend_0[6];
    NtfsAddLink((__int64)a1, 1, 0, *(_QWORD *)(a2 + 32), Fcb, (__int64)v25, 0LL, v14, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory(a1, Fcb, (const void **)&stru_1C0074240, 0, v10);
  v11 = *v10;
  *(_DWORD *)(v11 + 496) = *(_DWORD *)(*v10 + 496) | 0x100000;
  NtfsCleanupAttributeContext(v11, v24);
  memset(v24, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         a1,
         Fcb,
         (int *)(Fcb + 8),
         160LL,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v24) )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, *v10, v24[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v10 + 272), *v10, (_CC_FILE_SIZES *)(*v10 + 24));
  }
  NtfsCleanupAttributeContext(v12, v24);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( !*v10 )
  {
    NtfsDeleteFcb((__int64)a1, &v17, 0LL);
  }
}
