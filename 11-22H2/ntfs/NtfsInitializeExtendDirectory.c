/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1C01AB294
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupEntry @ 0x1C00EC914 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00FF6C0 (NtfsCheckFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CD4 (NtfsInitializeDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeExtendDirectory(void *a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 v5; // r8
  __int64 *v6; // r14
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  _BYTE v16[4]; // [rsp+60h] [rbp-168h] BYREF
  __int16 v17; // [rsp+64h] [rbp-164h] BYREF
  __int64 v18; // [rsp+68h] [rbp-160h] BYREF
  __int64 v19; // [rsp+70h] [rbp-158h] BYREF
  __int64 v20; // [rsp+78h] [rbp-150h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-148h] BYREF
  __int128 v22; // [rsp+88h] [rbp-140h] BYREF
  __int64 *v23; // [rsp+98h] [rbp-130h] BYREF
  UNICODE_STRING v24; // [rsp+A0h] [rbp-128h] BYREF
  PVOID v25[4]; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v26[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _WORD v27[48]; // [rsp+130h] [rbp-98h] BYREF

  v25[2] = a1;
  v25[1] = (PVOID)a2;
  memset(v27, 0, 0x58uLL);
  *(_QWORD *)&v24.Length = 0x20000LL;
  v24.Buffer = (PWCH)&word_1C00761D0;
  v22 = 0LL;
  v23 = 0LL;
  Bcb = 0LL;
  LODWORD(v20) = 0;
  v18 = ExtendFileReference;
  Fcb = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6328), ExtendFileReference, 66, 0LL);
  v19 = Fcb;
  memset(v26, 0, 0x58uLL);
  *(_QWORD *)&v27[33] = *(_QWORD *)L"$Extend";
  *(_DWORD *)&v27[37] = *(_DWORD *)L"end";
  v27[39] = aExtend_0[6];
  LODWORD(v22) = 917518;
  *((_QWORD *)&v22 + 1) = &v27[33];
  v25[0] = v27;
  v17 = 88;
  LOBYTE(v5) = 1;
  if ( NtfsLookupEntry(
         (int)a1,
         *(_QWORD *)(a2 + 32),
         v5,
         (unsigned __int16 *)&v22,
         v25,
         &v17,
         0LL,
         (__int64)&v23,
         (__int64)&Bcb,
         0LL) )
  {
    v6 = v23;
    if ( *(_DWORD *)v23 != 11 )
    {
      v15 = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6328), *v23, 0, 0LL);
      *((_QWORD *)&v22 + 1) = (char *)v6 + 82;
      NtfsRemoveLink((__int64)a1, v15, *(_QWORD *)(a2 + 32), (const void **)&v22, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord((__int64)a1, Fcb, &v18, 0x80u, &v24, 0LL, 0, 0LL, 0, (unsigned __int64)v26) )
    NtfsDeleteAttributeRecord((__int64)a1, Fcb, 7, (__int64)v26);
  NtfsCleanupAttributeContext(v7, v26);
  memset(v26, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, Fcb, &v18, 0x10u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v26) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 4596399, v8, Fcb + 8, Fcb, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x103004622AFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x4622AFu);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, v19 + 8, v19, 4596399LL);
  }
  NtfsCheckFileRecord((__int64)a1, v26[1], (__int64)&v18, 0LL, 1, &v20);
  v9 = v26[0] + *(unsigned __int16 *)(v26[0] + 20);
  *(_QWORD *)(Fcb + 128) = *(_QWORD *)v9;
  *(_QWORD *)(Fcb + 136) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(Fcb + 144) = *(_QWORD *)(v9 + 16);
  v10 = *(_QWORD *)(v9 + 24);
  *(_QWORD *)(Fcb + 152) = v10;
  *(_QWORD *)(Fcb + 192) = v10;
  *(_DWORD *)(Fcb + 176) = *(_DWORD *)(v9 + 32);
  NtfsCleanupAttributeContext(v9, v26);
  *(_DWORD *)(Fcb + 176) |= 0x10000000u;
  memset(v26, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, Fcb, &v18, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v26) )
  {
    v16[0] = 0;
    memset(v27, 0, 0x58uLL);
    LOBYTE(v27[32]) = 7;
    *(_QWORD *)&v27[33] = *(_QWORD *)L"$Extend";
    *(_DWORD *)&v27[37] = *(_DWORD *)L"end";
    v27[39] = aExtend_0[6];
    LOBYTE(v11) = 1;
    NtfsAddLink((__int64)a1, v11, 0, *(_QWORD *)(a2 + 32), Fcb, (__int64)v27, 0LL, v16, 0LL, 0LL, 0LL, 0LL);
  }
  v12 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory((__int64)a1, (_QWORD *)Fcb, (const void **)&stru_1C00740D0, 0, v12);
  v13 = *v12;
  *(_DWORD *)(v13 + 496) = *(_DWORD *)(*v12 + 496) | 0x100000;
  NtfsCleanupAttributeContext(v13, v26);
  memset(v26, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         Fcb,
         (_DWORD *)(Fcb + 8),
         0xA0u,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v26) )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, *v12, v26[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v12 + 272), *v12, (struct _CC_FILE_SIZES *)(*v12 + 24));
  }
  NtfsCleanupAttributeContext(v14, v26);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !*v12 )
    NtfsDeleteFcb((__int64)a1, &v19, 0LL);
}
