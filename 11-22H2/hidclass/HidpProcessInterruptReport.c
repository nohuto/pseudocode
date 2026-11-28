/*
 * XREFs of HidpProcessInterruptReport @ 0x1C0005684
 * Callers:
 *     HidpDistributeInterruptReport @ 0x1C000C750 (HidpDistributeInterruptReport.c)
 * Callees:
 *     DequeueInterruptReadIrp @ 0x1C0005904 (DequeueInterruptReadIrp.c)
 *     HidpCopyInputReportToUser @ 0x1C0005A14 (HidpCopyInputReportToUser.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C00074D0 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qdLd @ 0x1C0010A5C (WPP_RECORDER_SF_qdLd.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014BA4 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     memmove @ 0x1C0015580 (memmove.c)
 *     EnqueueInterruptReport @ 0x1C001AFCC (EnqueueInterruptReport.c)
 */

__int64 __fastcall HidpProcessInterruptReport(__int64 a1, __int64 a2, const void *a3, unsigned int a4, __int64 *a5)
{
  size_t v6; // rbp
  KIRQL v9; // al
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 Irp; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rsi
  __int64 v17; // r10
  __int64 v18; // rdi
  PVOID v19; // rax
  int v20; // edx
  int v21; // edi
  __int64 v22; // rdx
  const char *v23; // r9
  __int64 Pool2; // rax
  int v25; // r8d
  int v26; // r9d
  __int64 v27; // rdi
  __int64 result; // rax
  unsigned int v29[4]; // [rsp+50h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+98h] [rbp+10h]

  v6 = a4;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 72));
  v10 = *(_QWORD *)(a2 + 8);
  NewIrql = v9;
  Irp = DequeueInterruptReadIrp(a1, a2, v11);
  v15 = 0;
  v16 = Irp;
  if ( Irp )
  {
    v17 = *(_QWORD *)(Irp + 8);
    v18 = *(_QWORD *)(Irp + 184);
    v19 = 0LL;
    if ( v17 )
    {
      if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
        v19 = *(PVOID *)(v17 + 24);
      else
        v19 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( v19 )
    {
      v29[0] = *(_DWORD *)(v18 + 8);
      v21 = HidpCopyInputReportToUser(a2, a3, v14, v29, v19);
      *(_DWORD *)(v16 + 48) = v21;
      *(_QWORD *)(v16 + 56) = v29[0];
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 0LL;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v20) = 5;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(v10 + 688),
            v20,
            5,
            19,
            (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
            *(_QWORD *)v10,
            v16,
            v21);
        }
      }
      if ( *(_DWORD *)(a1 + 12) == 2 && v21 < 0 )
      {
        v22 = v29[0];
        v23 = "Keyboard report dropped due to failed buffer copy.";
LABEL_17:
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v13,
          v22,
          *(unsigned __int16 *)(v10 + 110) | (*(unsigned __int16 *)(v10 + 108) << 16),
          v23);
      }
    }
    else
    {
      v21 = -1073741592;
      *(_DWORD *)(v16 + 48) = -1073741592;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_qqd(
          *(_QWORD *)(v10 + 688),
          v15,
          5,
          20,
          (__int64)&WPP_9459a26a9d7e37b54f08daff083d76c5_Traceguids,
          *(_QWORD *)v10,
          v16,
          232);
      }
      if ( *(_DWORD *)(a1 + 12) == 2 )
      {
        v23 = "Keyboard report dropped due to invalid MdlAddress in read IRP.";
        v22 = (unsigned int)v6;
        goto LABEL_17;
      }
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, (unsigned int)(v6 + 20), 1130654024LL);
    v27 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(Pool2 + 16) = v6;
      memmove((void *)(Pool2 + 20), a3, v6);
      EnqueueInterruptReport(a2, v27);
      v21 = 259;
    }
    else
    {
      v21 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdLd(*(_QWORD *)(v10 + 688), *(_QWORD *)v10, v25, v26);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 72), NewIrql);
  result = (unsigned int)v21;
  *a5 = v16;
  return result;
}
