/*
 * XREFs of TxfThawRmsWorker @ 0x1C00607E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfSeekNextRm @ 0x1C014F9E8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C014FA78 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfThawRmForSnapshot @ 0x1C026F780 (TxfThawRmForSnapshot.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rsi
  _OWORD *v3; // rax
  _BYTE *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r15
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-338h]
  __int64 v10; // [rsp+38h] [rbp-320h] BYREF
  unsigned __int64 v11[6]; // [rsp+40h] [rbp-318h] BYREF
  _OWORD v12[2]; // [rsp+70h] [rbp-2E8h] BYREF
  __int64 v13; // [rsp+90h] [rbp-2C8h]
  _BYTE v14[24]; // [rsp+98h] [rbp-2C0h] BYREF
  int v15[160]; // [rsp+B0h] [rbp-2A8h] BYREF

  v11[2] = (unsigned __int64)StartContext;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  memset(v15, 0, sizeof(v15));
  v2 = *StartContext;
  v11[3] = *StartContext;
  v10 = 0LL;
  memset(v14, 0, sizeof(v14));
  v11[5] = (unsigned __int64)StartContext;
  v3 = (_OWORD *)StartContext[1];
  if ( v3 )
  {
    *(_OWORD *)&v14[8] = *v3;
    v4 = &v14[8];
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)v14 = v4;
  v6 = IoSetActivityIdThread();
  v11[4] = v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, *(const GUID **)v14, StartContext, 12);
  v11[1] = (unsigned __int64)v15;
  v11[0] = (unsigned __int64)v15;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v11) )
    *(_WORD *)(v11[0] + 2) = 640;
  v7 = NtfsInitializeTopLevelIrp((__int64)v12, 3, v2);
  NtfsUpdateIrpContextWithTopLevel((__int64)v15, v7);
  NtfsSetIrpContextVcb((__int64)v15, v2);
  v15[3] |= 0x10001u;
  v15[105] |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v2, &v10);
  while ( v10 )
  {
    TxfThawRmForSnapshot((int)v15);
    TxfSeekNextRm(&v10);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6584));
  *(_BYTE *)(v2 + 6640) = 0;
  KeSetEvent((PRKEVENT)(v2 + 6648), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6584));
  v15[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v15, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_COMPLETE, *(const GUID **)v14, StartContext, Timeout);
  }
  IoClearActivityIdThread(v6);
}
