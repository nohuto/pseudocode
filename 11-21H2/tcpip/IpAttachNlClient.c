/*
 * XREFs of IpAttachNlClient @ 0x1C00BF810
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C00122E0 (WfpAleEndpointCreationHandler.c)
 *     IppRegisterNlClientReceiver @ 0x1C00BF9E4 (IppRegisterNlClientReceiver.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C016F0E0 (WPP_SF_s_ea_1C016F0E0.c)
 */

__int64 __fastcall IpAttachNlClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 **a6,
        _QWORD *a7)
{
  __int64 v7; // rsi
  int v8; // edi
  __int64 Pool2; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // rbx
  __int64 v15; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 result; // rax
  __int64 CurrentProcess; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF
  PSLIST_ENTRY v25; // [rsp+98h] [rbp+10h] BYREF

  v7 = a2 - 376;
  v25 = 0LL;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(64LL, 72LL, 1667451982LL);
  v14 = (__int64 *)Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)Pool2 = v7;
    *(_DWORD *)(Pool2 + 8) = 1667461193;
    v15 = a5;
    v14[5] = a5;
    v14[4] = a4;
    v14[7] = a1;
    if ( (*(_BYTE *)(v15 + 14) & 0x10) == 0
      || (CurrentProcess = PsGetCurrentProcess(v12),
          result = WfpAleEndpointCreationHandler(
                     0LL,
                     *(_WORD *)(*(_QWORD *)(v7 + 16) + 4LL),
                     0,
                     *(unsigned __int16 *)(v14[5] + 4),
                     CurrentProcess,
                     0LL,
                     0LL,
                     0LL,
                     &v25),
          v8 = result,
          (int)result >= 0) )
    {
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
      v14[8] = (__int64)WorkItem;
      if ( WorkItem )
      {
        *a6 = v14;
        *a7 = *(_QWORD *)(v7 + 456);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 464), &LockHandle);
        while ( *(_DWORD *)(v7 + 472) )
          ;
        if ( (unsigned __int8)IppRegisterNlClientReceiver(v14, v25) )
        {
          v18 = *v14;
          v19 = v14 + 2;
          v20 = *v14 + 480;
          v21 = *(_QWORD *)v20;
          if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
            __fastfail(3u);
          *v19 = v21;
          v14[3] = v20;
          *(_QWORD *)(v21 + 8) = v19;
          *(_QWORD *)v20 = v19;
          ++*(_DWORD *)(v18 + 496);
        }
        else
        {
          v8 = -1073741823;
          IoFreeWorkItem((PIO_WORKITEM)v14[8]);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v8 < 0 )
        {
          ExFreePoolWithTag(v14, 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              13,
              (unsigned int)&WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
              *(_QWORD *)(v7 + 8),
              v8);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
            *(_QWORD *)(v7 + 8));
        }
        return (unsigned int)v8;
      }
      else
      {
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v17,
            L"client work item (IPNG)");
        ExFreePoolWithTag(v14, 0);
        return 3221225473LL;
      }
    }
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v13, L"client (IPNG)");
    return 3221225626LL;
  }
  return result;
}
