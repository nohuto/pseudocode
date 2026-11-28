/*
 * XREFs of USBPORT_Core_TimeoutAllTransfers @ 0x1C0001160
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x1C0001010 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C000EFE0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Core_CheckTimeout @ 0x1C0018B04 (USBPORT_Core_CheckTimeout.c)
 */

void __fastcall USBPORT_Core_TimeoutAllTransfers(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // r15
  KIRQL v4; // al
  __int64 v5; // rcx
  KIRQL v6; // bp
  __int64 v7; // rdx
  _QWORD *v8; // rbx
  _QWORD *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0;
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4608));
  *(_DWORD *)(v1 + 4616) = 1;
  v5 = *(_QWORD *)(a1 + 64);
  v6 = v4;
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 812936532;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  if ( (*(_DWORD *)(v5 + 1328) & 0x10) != 0 )
    v2 = 1;
  v8 = (_QWORD *)(v5 + 4432);
  v9 = *(_QWORD **)(v5 + 4432);
  if ( v9 != (_QWORD *)(v5 + 4432) )
  {
    do
    {
      v11 = *(_QWORD *)(a1 + 64);
      v12 = v9 - 2;
      if ( *(_QWORD *)(v11 + 40) )
      {
        v13 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v13 = 846490964;
        *(_QWORD *)(v13 + 8) = v9;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = v12;
      }
      USBPORT_AssertSig((ULONG_PTR)(v9 - 2));
      if ( (*((_DWORD *)v12 + 27) & 0x40) != 0 )
        goto LABEL_17;
      v14 = USBPORT_EndpointFromHandle(v12[55]);
      v15 = *((_DWORD *)v12 + 28);
      v16 = v14;
      if ( v15 == 7 )
      {
        if ( !(unsigned __int8)USBPORT_Core_CheckTimeout(a1, v12 + 17) && !v2 && (*(_DWORD *)(v16 + 32) & 0x800) == 0 )
          goto LABEL_17;
        if ( *((_DWORD *)v12 + 13) == 2 )
          goto LABEL_17;
        _InterlockedOr((volatile signed __int32 *)v12 + 27, 0x40u);
        USBPORT_Core_iCancelPriorityTransfer(a1, v9 - 2);
        v19 = *(_QWORD *)(a1 + 64);
        if ( !*(_QWORD *)(v19 + 40) )
          goto LABEL_17;
        v18 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v18 = 863268180;
        *(_QWORD *)(v18 + 8) = v12 + 17;
      }
      else
      {
        if ( v15 != 4 && v15 != 14 )
          goto LABEL_17;
        if ( !v2 && (*(_DWORD *)(v14 + 32) & 0x800) == 0 )
          goto LABEL_17;
        if ( *((_DWORD *)v12 + 13) == 2 )
          goto LABEL_17;
        _InterlockedOr((volatile signed __int32 *)v12 + 27, 0x40u);
        USBPORT_Core_iCancelPriorityTransfer(a1, v9 - 2);
        v17 = *(_QWORD *)(a1 + 64);
        if ( !*(_QWORD *)(v17 + 40) )
          goto LABEL_17;
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 880045396;
        *(_QWORD *)(v18 + 8) = 0LL;
      }
      *(_QWORD *)(v18 + 24) = v12;
      *(_QWORD *)(v18 + 16) = 0LL;
LABEL_17:
      v9 = (_QWORD *)*v9;
    }
    while ( v9 != v8 );
  }
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v10 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 4608), v6);
}
