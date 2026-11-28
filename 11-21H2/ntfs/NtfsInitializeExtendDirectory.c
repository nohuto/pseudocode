/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1C01A3840
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddLink @ 0x1C00E3F1C (NtfsAddLink.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00F1E20 (NtfsCheckFileRecord.c)
 *     NtfsLookupEntry @ 0x1C01050C8 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeExtendDirectory(void *a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 *v5; // r14
  __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  size_t v15; // [rsp+40h] [rbp-188h]
  size_t v16; // [rsp+40h] [rbp-188h]
  size_t v17; // [rsp+40h] [rbp-188h]
  size_t v18; // [rsp+40h] [rbp-188h]
  _BYTE v19[4]; // [rsp+60h] [rbp-168h] BYREF
  __int16 v20; // [rsp+64h] [rbp-164h] BYREF
  __int64 v21; // [rsp+68h] [rbp-160h] BYREF
  __int64 v22; // [rsp+70h] [rbp-158h] BYREF
  __int64 v23; // [rsp+78h] [rbp-150h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-148h] BYREF
  __int128 v25; // [rsp+88h] [rbp-140h] BYREF
  __int64 *v26; // [rsp+98h] [rbp-130h] BYREF
  UNICODE_STRING v27; // [rsp+A0h] [rbp-128h] BYREF
  PVOID v28[4]; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v29[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _WORD v30[48]; // [rsp+130h] [rbp-98h] BYREF

  v28[2] = a1;
  v28[1] = (PVOID)a2;
  memset(v30, 0, 0x58uLL);
  *(_QWORD *)&v27.Length = 0x20000LL;
  v27.Buffer = (PWCH)&word_1C0073888;
  v25 = 0LL;
  v26 = 0LL;
  Bcb = 0LL;
  LODWORD(v23) = 0;
  v21 = ExtendFileReference;
  Fcb = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6312), ExtendFileReference, 66, 0LL);
  v22 = Fcb;
  memset(v29, 0, 0x58uLL);
  *(_QWORD *)&v30[33] = *(_QWORD *)L"$Extend";
  *(_DWORD *)&v30[37] = *(_DWORD *)L"end";
  v30[39] = aExtend_0[6];
  LODWORD(v25) = 917518;
  *((_QWORD *)&v25 + 1) = &v30[33];
  v28[0] = v30;
  v20 = 88;
  if ( NtfsLookupEntry((__int64)a1, *(_QWORD *)(a2 + 32), 1, (unsigned __int16 *)&v25, v28, &v20, 0LL, &v26, &Bcb, 0LL) )
  {
    v5 = v26;
    if ( *(_DWORD *)v26 != 11 )
    {
      v14 = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6312), *v26, 0, 0LL);
      *((_QWORD *)&v25 + 1) = (char *)v5 + 82;
      NtfsRemoveLink((__int64)a1, v14, *(_QWORD *)(a2 + 32), (const void **)&v25, 0LL, 0LL);
    }
  }
  LODWORD(v15) = 0;
  if ( NtfsLookupInFileRecord((__int64)a1, Fcb, &v21, 128, &v27, 0LL, 0, 0LL, v15, (__int64)v29) )
    NtfsDeleteAttributeRecord((__int64)a1, Fcb, 7, (__int64)v29);
  NtfsCleanupAttributeContext(v6, v29);
  memset(v29, 0, 0x58uLL);
  LODWORD(v16) = 0;
  if ( !NtfsLookupInFileRecord((__int64)a1, Fcb, &v21, 16, 0LL, 0LL, 0, 0LL, v16, (__int64)v29) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 4596351, v7, Fcb + 8, Fcb, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1030046227FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x46227Fu);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, Fcb + 8, v22, 4596351LL);
  }
  NtfsCheckFileRecord((__int64)a1, v29[1], (__int64)&v21, 0LL, 1, &v23);
  v8 = v29[0] + *(unsigned __int16 *)(v29[0] + 20);
  *(_QWORD *)(Fcb + 128) = *(_QWORD *)v8;
  *(_QWORD *)(Fcb + 136) = *(_QWORD *)(v8 + 8);
  *(_QWORD *)(Fcb + 144) = *(_QWORD *)(v8 + 16);
  v9 = *(_QWORD *)(v8 + 24);
  *(_QWORD *)(Fcb + 152) = v9;
  *(_QWORD *)(Fcb + 192) = v9;
  *(_DWORD *)(Fcb + 176) = *(_DWORD *)(v8 + 32);
  NtfsCleanupAttributeContext(v8, v29);
  *(_DWORD *)(Fcb + 176) |= 0x10000000u;
  memset(v29, 0, 0x58uLL);
  LODWORD(v17) = 0;
  if ( !NtfsLookupInFileRecord((__int64)a1, Fcb, &v21, 48, 0LL, 0LL, 0, 0LL, v17, (__int64)v29) )
  {
    v19[0] = 0;
    memset(v30, 0, 0x58uLL);
    LOBYTE(v30[32]) = 7;
    *(_QWORD *)&v30[33] = *(_QWORD *)L"$Extend";
    *(_DWORD *)&v30[37] = *(_DWORD *)L"end";
    v30[39] = aExtend_0[6];
    LOBYTE(v10) = 1;
    NtfsAddLink((__int64)a1, v10, 0, *(_QWORD *)(a2 + 32), Fcb, (__int64)v30, 0LL, v19, 0LL, 0LL, 0LL, 0LL);
  }
  v11 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory((__int64)a1, (_QWORD *)Fcb, (const void **)&stru_1C0071190, 0, v11);
  *(_DWORD *)(*v11 + 496) |= 0x100000u;
  NtfsCleanupAttributeContext(v12, v29);
  memset(v29, 0, 0x58uLL);
  LODWORD(v18) = 0;
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         Fcb,
         (_DWORD *)(Fcb + 8),
         160,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         v18,
         (__int64)v29) )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, *v11, v29[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v11 + 272), *v11, (struct _CC_FILE_SIZES *)(*v11 + 24));
  }
  NtfsCleanupAttributeContext(v13, v29);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !*v11 )
    NtfsDeleteFcb((__int64)a1, &v22, 0LL);
}
