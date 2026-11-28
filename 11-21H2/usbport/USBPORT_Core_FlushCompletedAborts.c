/*
 * XREFs of USBPORT_Core_FlushCompletedAborts @ 0x1C000BE10
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000A4C0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C00117B0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007D18 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C0010CF0 (USBPORT_TxAcquireLock.c)
 *     USBPORT_ClearMiniDumpData @ 0x1C0033C9C (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0035914 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_FlushCompletedAborts(_QWORD *Object, __int64 a2)
{
  ULONG_PTR v2; // rbx
  __int64 v5; // rcx
  KIRQL v6; // al
  __int64 v7; // rbp
  int **v8; // r14
  int *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int *v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  PIRP v17; // rbp
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx

  v2 = Object[8];
  if ( *(_QWORD *)(v2 + 40) )
  {
    v5 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v5 = 811691110;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    v2 = Object[8];
  }
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  LOBYTE(v7) = v6;
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  v8 = (int **)(v2 + 4536);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == (int *)v8 )
      break;
    if ( *((int ***)v9 + 1) != v8 || (v11 = *(_QWORD *)v9, *(int **)(*(_QWORD *)v9 + 8LL) != v9) )
      __fastfail(3u);
    *v8 = (int *)v11;
    *(_QWORD *)(v11 + 8) = v8;
    v12 = Object[8];
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 828468326;
      *(_QWORD *)(v13 + 8) = v9;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    v14 = v9 - 8;
    USBPORT_AssertSig((ULONG_PTR)(v9 - 8), v9[8], 0x58726261u);
    *(_QWORD *)v9 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    v15 = Object[8];
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 845245542;
      *(_QWORD *)(v16 + 8) = v14;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_QWORD *)(v16 + 24) = 0LL;
    }
    v14[43] = 1;
    if ( a2 )
      *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(Object, (unsigned __int8)v7);
    if ( !*((_QWORD *)v14 + 10) )
    {
      v17 = 0LL;
      goto LABEL_22;
    }
    USBPORT_SetMiniDumpData(Object);
    v17 = IoCsqRemoveIrp((PIO_CSQ)(v2 + 880), (PIO_CSQ_IRP_CONTEXT)(v14 + 32));
    USBPORT_ClearMiniDumpData(Object);
    if ( !*((_QWORD *)v14 + 10) || v17 )
    {
LABEL_22:
      v18 = Object[8];
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 862022758;
        *(_QWORD *)(v19 + 8) = v14;
        *(_QWORD *)(v19 + 16) = v17;
        *(_QWORD *)(v19 + 24) = *((_QWORD *)v14 + 10);
      }
      USBPORT_Core_CompleteAbortRequest(Object, (__int64 *)v9 - 4, 0);
      LOBYTE(v7) = USBPORT_TxAcquireLock(Object, a2);
    }
    else
    {
      v7 = (unsigned __int8)USBPORT_TxAcquireLock(Object, a2);
      v14[43] = 0;
      v20 = Object[8];
      if ( v14[42] )
      {
        if ( *(_QWORD *)(v20 + 40) )
        {
          v22 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v22 = 895577190;
          *(_QWORD *)(v22 + 8) = v14;
          *(_QWORD *)(v22 + 16) = 0LL;
          *(_QWORD *)(v22 + 24) = 0LL;
        }
      }
      else
      {
        if ( *(_QWORD *)(v20 + 40) )
        {
          v21 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v21 = 878799974;
          *(_QWORD *)(v21 + 8) = v14;
          *(_QWORD *)(v21 + 16) = 0LL;
          *(_QWORD *)(v21 + 24) = 0LL;
        }
        if ( a2 )
          *(_DWORD *)(a2 + 296) = 0;
        USBPORT_ReleaseEpListLock(Object, (unsigned __int8)v7);
        USBPORT_Core_CompleteAbortRequest(Object, (__int64 *)v9 - 4, 0);
        LOBYTE(v7) = USBPORT_TxAcquireLock(Object, a2);
      }
    }
  }
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  v10 = Object[8];
  if ( *(_DWORD *)v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v10 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 4608), v7);
}
