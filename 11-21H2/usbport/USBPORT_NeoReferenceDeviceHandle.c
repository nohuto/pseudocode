/*
 * XREFs of USBPORT_NeoReferenceDeviceHandle @ 0x1C0018140
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0001C30 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0001E60 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0014704 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C0014B50 (USBPORT_AllocDeviceHandle.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0014FF0 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_RefDeviceHandle @ 0x1C00185F0 (USBPORTBUSIF_RefDeviceHandle.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C002DF60 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORT_GetBusContext @ 0x1C002F8BC (USBPORT_GetBusContext.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x1C003A8C0 (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORT_SendCommandEx @ 0x1C003B28C (USBPORT_SendCommandEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_NeoReferenceDeviceHandle(
        __int64 a1,
        ULONG_PTR a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  __int64 v6; // rax
  KSPIN_LOCK *v10; // r14
  KIRQL v11; // r13
  unsigned int v12; // edi
  __int64 v13; // r15
  __int64 Pool2; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( !a2 )
    return 3221225485LL;
  v10 = (KSPIN_LOCK *)(v6 + 4672);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4672));
  if ( *(_DWORD *)a2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x48766544uLL, 0LL);
  if ( *(_DWORD *)(a2 + 20) == 8 )
  {
    v12 = -1073741810;
  }
  else
  {
    if ( a6 )
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
    v12 = 0;
    v13 = 0LL;
    Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = a2;
      *(_DWORD *)Pool2 = 1383490884;
      v13 = Pool2;
      *(_QWORD *)(Pool2 + 16) = a3;
      *(_DWORD *)(Pool2 + 4) = a5;
      *(_QWORD *)(Pool2 + 24) = 0LL;
      *(_BYTE *)(Pool2 + 48) = a6;
      v15 = (_QWORD *)(Pool2 + 32);
      v16 = *(_QWORD **)(a2 + 224);
      if ( *v16 != a2 + 216 )
        __fastfail(3u);
      *v15 = a2 + 216;
      v15[1] = v16;
      *v16 = v15;
      *(_QWORD *)(a2 + 224) = v15;
    }
    else
    {
      ++*(_DWORD *)(a2 + 232);
    }
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 761688676;
      *(_QWORD *)(v18 + 8) = a2;
      *(_QWORD *)(v18 + 16) = a3;
      *(_QWORD *)(v18 + 24) = a5;
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 828797540;
        *(_QWORD *)(v20 + 8) = 0LL;
        *(_QWORD *)(v20 + 16) = v13;
        *(_QWORD *)(v20 + 24) = a6;
      }
    }
  }
  KeReleaseSpinLock(v10, v11);
  return v12;
}
