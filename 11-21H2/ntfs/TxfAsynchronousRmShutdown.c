/*
 * XREFs of TxfAsynchronousRmShutdown @ 0x1C026931C
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C01A4440 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLogEvent @ 0x1C0067E28 (NtfsLogEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 */

void __fastcall TxfAsynchronousRmShutdown(__int64 a1)
{
  int v2; // esi
  ULONG_PTR v3; // rax
  char *v4; // rdi
  unsigned int v5; // r14d
  char v6; // r15
  __int64 v7; // rax
  char *PoolWithTag; // rax
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned __int64 v11[3]; // [rsp+38h] [rbp-300h] BYREF
  _OWORD v12[2]; // [rsp+50h] [rbp-2E8h] BYREF
  __int64 v13; // [rsp+70h] [rbp-2C8h]
  _QWORD v14[80]; // [rsp+80h] [rbp-2B8h] BYREF

  v11[2] = a1;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  v2 = 0;
  v11[1] = (unsigned __int64)v14;
  v11[0] = (unsigned __int64)v14;
  memset(v14, 0, sizeof(v14));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v11) )
    *(_WORD *)(v11[0] + 2) = 640;
  HIDWORD(v14[1]) |= 0x10000u;
  v3 = NtfsInitializeTopLevelIrp((__int64)v12, 3, *(_QWORD *)(a1 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v14, v3);
  HIDWORD(v14[52]) |= 0x80008u;
  NtfsSetIrpContextVcb((__int64)v14, *(_QWORD *)(a1 + 16));
  if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0 )
  {
    v4 = 0LL;
    v5 = 0;
    v6 = 0;
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL), 1u);
    v7 = *(_QWORD *)(a1 + 96);
    if ( v7 )
    {
      v5 = *(unsigned __int16 *)(v7 + 642) + 64;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, v5, 0x30667854u);
      v4 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v5);
        v9 = *(_DWORD *)(a1 + 8988);
        *(_DWORD *)v4 = v9;
        if ( (v9 & 0x1FF0000) == 0x1A0000 )
        {
          *(_OWORD *)(v4 + 4) = *(_OWORD *)(a1 + 8992);
          *(_OWORD *)(v4 + 20) = *(_OWORD *)(a1 + 9008);
          *(_OWORD *)(v4 + 36) = *(_OWORD *)(a1 + 9024);
          *((_DWORD *)v4 + 13) = *(_DWORD *)(a1 + 9040);
        }
        *((_WORD *)v4 + 28) = 64;
        v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 640LL);
        *((_WORD *)v4 + 29) = v10;
        memmove(v4 + 64, *(const void **)(*(_QWORD *)(a1 + 96) + 648LL), v10);
        v6 = 1;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL));
    if ( v6 )
    {
      NtfsLogEvent((__int64)v14, (unsigned __int16 *)v4, v5, 2, -1073479542, *(_DWORD *)v4);
      ExFreePoolWithTag(v4, 0);
    }
  }
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)v14);
    v2 = TxfShutdownRm((__int64)v14, a1, 1, 0, 1, 0LL);
    *(_DWORD *)(v14[17] + 20LL) = 0;
  }
  while ( v2 == -1073741432 || v2 == -1073741608 );
  HIDWORD(v14[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v14, 1);
}
