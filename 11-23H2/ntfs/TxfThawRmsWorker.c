/*
 * XREFs of TxfThawRmsWorker @ 0x1C0063B90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfSeekNextRm @ 0x1C0149F68 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C0149FF8 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     TxfThawRmForSnapshot @ 0x1C027CF4C (TxfThawRmForSnapshot.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rdi
  _OWORD *v3; // rax
  char *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r14
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-348h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-348h]
  __int64 v13; // [rsp+38h] [rbp-330h] BYREF
  __int64 v14[5]; // [rsp+40h] [rbp-328h] BYREF
  _OWORD v15[2]; // [rsp+68h] [rbp-300h] BYREF
  __int64 v16; // [rsp+88h] [rbp-2E0h]
  _OWORD v17[2]; // [rsp+90h] [rbp-2D8h] BYREF
  int v18[164]; // [rsp+B0h] [rbp-2B8h] BYREF

  v14[2] = (__int64)StartContext;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  memset(v18, 0, 0x288uLL);
  v2 = *StartContext;
  v14[3] = *StartContext;
  v13 = 0LL;
  memset(v17, 0, 24);
  v3 = (_OWORD *)StartContext[1];
  if ( v3 )
  {
    *(_OWORD *)((char *)v17 + 8) = *v3;
    v4 = (char *)v17 + 8;
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)&v17[0] = v4;
  v7 = IoSetActivityIdThread(v4);
  v14[4] = v7;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, *(const GUID **)&v17[0], v6, (__int64)Timeout);
  }
  v14[1] = (__int64)v18;
  v14[0] = (__int64)v18;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v14) )
    *(_WORD *)(v14[0] + 2) = 648;
  v8 = NtfsInitializeTopLevelIrp((__int64)v15, 3, v2);
  NtfsUpdateIrpContextWithTopLevel((__int64)v18, v8);
  NtfsSetIrpContextVcb((__int64)v18, v2);
  v18[3] |= 0x10001u;
  v18[107] |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v2, &v13);
  while ( v13 )
  {
    TxfThawRmForSnapshot((int)v18);
    TxfSeekNextRm(&v13);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6600));
  *(_BYTE *)(v2 + 6656) = 0;
  KeSetEvent((PRKEVENT)(v2 + 6664), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6600));
  v18[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v18, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeouta) = 12;
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, *(const GUID **)&v17[0], v10, (__int64)Timeouta);
  }
  IoClearActivityIdThread(v7);
}
