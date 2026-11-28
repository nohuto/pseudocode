/*
 * XREFs of TxfProcessDeferredAbortQueue @ 0x1C01AC18C
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C01ABE6C (TxfDelayedRmWorkItem.c)
 *     TxfShutdownRm @ 0x1C01C3DA4 (TxfShutdownRm.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x1C0062208 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C0062C30 (TxfHardErrorFcn.c)
 *     TxfTryAbortTransaction @ 0x1C0063EE8 (TxfTryAbortTransaction.c)
 */

void __fastcall TxfProcessDeferredAbortQueue(__int64 a1, char a2)
{
  char v2; // di
  char v4; // r13
  unsigned int v5; // r12d
  ULONG_PTR v6; // rax
  void *v7; // rcx
  PLARGE_INTEGER **v8; // rax
  unsigned int v9; // esi
  unsigned int v10; // r14d
  PLARGE_INTEGER i; // rcx
  LARGE_INTEGER *v12; // rdi
  LONG *p_HighPart; // rcx
  unsigned int v14; // eax
  __int128 v15; // kr00_16
  char v16; // [rsp+48h] [rbp-C0h]
  PLARGE_INTEGER v17[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A8h]
  _BYTE v19[40]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v20; // [rsp+98h] [rbp-70h]
  __int64 v21[82]; // [rsp+A8h] [rbp-60h] BYREF

  v16 = a2;
  v20 = 0LL;
  v2 = a2;
  memset(&v19[8], 0, 32);
  *(_QWORD *)v19 = v21;
  v4 = 0;
  v5 = 0;
  memset(v21, 0, 648);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v19) )
    *(_WORD *)(*(_QWORD *)v19 + 2LL) = 648;
  NtfsSetIrpContextVcb((__int64)v21, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp((__int64)&v19[8], 3, v21[12]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v6);
  v7 = *(void **)(a1 + 216);
  HIDWORD(v21[1]) |= 0x10001u;
  HIDWORD(v21[53]) |= 0x80008u;
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  KeWaitForSingleObject(v7, Executive, 0, 0, 0LL);
  v8 = *(PLARGE_INTEGER ***)(a1 + 200);
  if ( *v8 != (PLARGE_INTEGER *)(a1 + 192) )
    __fastfail(3u);
  v17[1] = *(PLARGE_INTEGER *)(a1 + 200);
  v17[0] = (PLARGE_INTEGER)(a1 + 192);
  *v8 = v17;
  DWORD1(v18) |= 2u;
  *(_QWORD *)(a1 + 200) = v17;
  v9 = 20 * *(_DWORD *)(a1 + 236) / 0x64u;
  if ( v9 <= 5 )
    v9 = 5;
  if ( *(_DWORD *)(a1 + 208) > v9 && (*(_DWORD *)(a1 + 136) & 0x200000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 136), 0x200000u);
    v4 = 1;
  }
  v10 = 0;
  while ( !v2 || (*(_DWORD *)(a1 + 136) & 0x100000) == 0 )
  {
    for ( i = *(PLARGE_INTEGER *)(a1 + 192); (i[2].HighPart & 2) != 0; i = (PLARGE_INTEGER)i->QuadPart )
    {
      if ( i == (PLARGE_INTEGER)v17 )
        goto LABEL_29;
    }
    if ( i == (PLARGE_INTEGER)v17 || v10 > v9 )
      break;
    v12 = i - 52;
    p_HighPart = &i[2].HighPart;
    if ( v4 )
      *p_HighPart &= 3u;
    v14 = (unsigned int)*p_HighPart >> 2;
    if ( v14 <= v5 )
      v14 = v5;
    v5 = v14;
    if ( (v21[2] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjpj_EtwWriteTransfer(
        a1 + 672,
        &txfcallbacks_c10106,
        "TxfProcessDeferredAbortQueue",
        a1,
        a1 + 672,
        v12,
        &v12[32]);
    }
    if ( (unsigned int)TxfTryAbortTransaction((__int64)v21, a1, v12, 1, v16) )
      ++v10;
    KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
    v2 = v16;
  }
LABEL_29:
  v15 = *(_OWORD *)v17;
  if ( (PLARGE_INTEGER *)v17[0][1].QuadPart != v17 || (PLARGE_INTEGER *)*v17[1] != v17 )
    __fastfail(3u);
  *v17[1] = (LARGE_INTEGER)v17[0];
  *(_QWORD *)(v15 + 8) = *((_QWORD *)&v15 + 1);
  if ( *(_DWORD *)(a1 + 208) <= 50 * v9 / 0x64 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFDFFFFF);
  if ( (*(_DWORD *)(a1 + 136) & 0x200000) != 0 && v5 > 3 )
    TxfHardErrorFcn((__int64)v21, a1, -1072103347, 0x2827BAu);
  KeReleaseMutex(*(PRKMUTEX *)(a1 + 216), 0);
  HIDWORD(v21[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v21, 0);
}
