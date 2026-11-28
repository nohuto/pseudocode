/*
 * XREFs of IppCleanupSubInterfaceWorkerRoutine @ 0x1C008AF00
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0078BD8 (IppNeighborSetTimeout.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007EB70 (IpGetAllSubInterfaceParameters.c)
 *     IppDereferenceSubInterface @ 0x1C0082E4C (IppDereferenceSubInterface.c)
 *     IppNeighborSolicitationWorker @ 0x1C00A9A00 (IppNeighborSolicitationWorker.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C0144694 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 */

void __fastcall IppCleanupSubInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  void (__fastcall *v3)(__int128 *); // rax
  __int64 v4; // rdx
  ULONG MaximumProcessorCount; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rdx
  int v9; // [rsp+38h] [rbp-30h]
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  if ( (byte_1C0222702 & 4) != 0 )
  {
    v9 = 0;
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_SUBINTERFACE_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 6),
      *(_DWORD *)(*((_QWORD *)Context + 1) + 8LL),
      ***((_DWORD ***)Context + 1),
      *(_WORD *)(*(_QWORD *)(**((_QWORD **)Context + 1) + 40LL) + 28LL),
      v9,
      v10,
      v11);
  }
  v3 = (void (__fastcall *)(__int128 *))*((_QWORD *)Context + 6);
  if ( v3 )
  {
    v4 = *((_QWORD *)Context + 4);
    LODWORD(v11) = 0;
    *(_QWORD *)&v10 = v4;
    v3(&v10);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 7));
  IppDereferenceInterface(*((PVOID *)Context + 1));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v6 = 1LL;
    v7 = MaximumProcessorCount - 1;
    do
    {
      v8 = (_QWORD *)*((_QWORD *)Context + 12);
      if ( v8[v6] == *v8 )
        v8[v6] = 0LL;
      ++v6;
      --v7;
    }
    while ( v7 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 12), 0LL);
  ExFreePoolWithTag(Context, 0);
}
