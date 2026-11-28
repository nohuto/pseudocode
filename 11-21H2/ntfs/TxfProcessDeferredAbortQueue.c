/*
 * XREFs of TxfProcessDeferredAbortQueue @ 0x1C01A44D4
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C01A4440 (TxfDelayedRmWorkItem.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x1C005EE74 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     TxfTryAbortTransaction @ 0x1C0060B4C (TxfTryAbortTransaction.c)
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
  __int64 v12; // rdi
  unsigned int v13; // eax
  __int128 v14; // kr00_16
  char v15; // [rsp+48h] [rbp-C0h]
  PLARGE_INTEGER v16[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A8h]
  _BYTE v18[40]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19; // [rsp+98h] [rbp-70h]
  __int64 v20[80]; // [rsp+A8h] [rbp-60h] BYREF

  v15 = a2;
  v19 = 0LL;
  v2 = a2;
  memset(&v18[8], 0, 32);
  *(_QWORD *)v18 = v20;
  v4 = 0;
  v5 = 0;
  memset(v20, 0, sizeof(v20));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v18) )
    *(_WORD *)(*(_QWORD *)v18 + 2LL) = 640;
  NtfsSetIrpContextVcb((__int64)v20, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp((__int64)&v18[8], 3, v20[12]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v20, v6);
  v7 = *(void **)(a1 + 216);
  HIDWORD(v20[1]) |= 0x10001u;
  HIDWORD(v20[52]) |= 0x80008u;
  *(_OWORD *)v16 = 0LL;
  v17 = 0LL;
  KeWaitForSingleObject(v7, Executive, 0, 0, 0LL);
  v8 = *(PLARGE_INTEGER ***)(a1 + 200);
  if ( *v8 != (PLARGE_INTEGER *)(a1 + 192) )
    __fastfail(3u);
  v16[1] = *(PLARGE_INTEGER *)(a1 + 200);
  v16[0] = (PLARGE_INTEGER)(a1 + 192);
  *v8 = v16;
  DWORD1(v17) |= 2u;
  *(_QWORD *)(a1 + 200) = v16;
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
      if ( i == (PLARGE_INTEGER)v16 )
        goto LABEL_29;
    }
    if ( i == (PLARGE_INTEGER)v16 || v10 > v9 )
      break;
    v12 = (__int64)&i[-52];
    if ( v4 )
      *(_DWORD *)(v12 + 436) &= 3u;
    v13 = *(_DWORD *)(v12 + 436) >> 2;
    if ( v13 <= v5 )
      v13 = v5;
    v5 = v13;
    if ( (v20[2] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjpj_EtwWriteTransfer(
        a1 + 672,
        &txfcallbacks_c10105,
        "TxfProcessDeferredAbortQueue",
        a1,
        a1 + 672,
        v12,
        v12 + 256);
    }
    if ( (unsigned int)TxfTryAbortTransaction((__int64)v20, a1, v12, 1, v15) )
      ++v10;
    KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
    v2 = v15;
  }
LABEL_29:
  v14 = *(_OWORD *)v16;
  if ( (PLARGE_INTEGER *)v16[0][1].QuadPart != v16 || (PLARGE_INTEGER *)*v16[1] != v16 )
    __fastfail(3u);
  *v16[1] = (LARGE_INTEGER)v16[0];
  *(_QWORD *)(v14 + 8) = *((_QWORD *)&v14 + 1);
  if ( *(_DWORD *)(a1 + 208) <= 50 * v9 / 0x64 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFDFFFFF);
  if ( (*(_DWORD *)(a1 + 136) & 0x200000) != 0 && v5 > 3 )
    TxfHardErrorFcn((__int64)v20, a1, -1072103347, 0x2827B9u);
  KeReleaseMutex(*(PRKMUTEX *)(a1 + 216), 0);
  HIDWORD(v20[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v20, 0);
}
