/*
 * XREFs of VidSchiMarkDeviceAsError
 * Callers:
 *     ?SubmitPagingToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?SubmitRenderToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessHwQueuePageFaultedDpc
 *     VidSchMarkDeviceAsError
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapSz@D@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@2AEBU?$_tlgWrapSz@D@@3@Z
 *     ?VidSchiRundownHardwareContext@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_CONTEXT@@@Z
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     McTemplateK0ptq_EtwWriteTransfer
 *     VidSchiNotifyDeviceRemoved
 *     VidSchiSignalRegisteredSyncObjects
 */

void __fastcall VidSchiMarkDeviceAsError(struct HwQueueStagingList *a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  int v5; // edi
  int v8; // eax
  signed __int32 v9; // r14d
  _QWORD *v10; // rdi
  _QWORD *i; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  ADAPTER_DISPLAY *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF
  __int64 v21; // [rsp+68h] [rbp-8h] BYREF
  int v22; // [rsp+A8h] [rbp+38h] BYREF
  int v23; // [rsp+B0h] [rbp+40h] BYREF
  void *v24; // [rsp+B8h] [rbp+48h] BYREF

  v5 = a3;
  if ( (byte_1C0076A41 & 1) != 0 )
  {
    McTemplateK0ptq_EtwWriteTransfer((__int64)a1, a2, a3, *(_QWORD *)(a2 + 8), (unsigned int)a3 >> 31, a3 & 0x7FFFFFFF);
  }
  if ( (unsigned int)v5 > 0xE || (v8 = 17024, !_bittest(&v8, v5)) )
  {
    if ( v5 >= 0 && !g_ErrorDeviceDebugMode && !KdRefreshDebuggerNotPresent() )
    {
      DbgPrintEx(
        0x65u,
        0,
        "\n"
        "A GPU Scheduler device 0x%p from process %s has been put in error due to Reason %d.\n"
        "We broke into the debugger to allow a chance for debugging this issue.\n"
        "To disable debug breaks when device is put in error, run \"?? dxgmms2!g_ErrorDeviceDebugMode=1\" command,\n"
        "or \"ed 0x%p 1\"\n"
        "\n",
        (const void *)a2,
        *(const char **)(*(_QWORD *)(a2 + 40) + 2648LL),
        v5,
        (const void *)&g_ErrorDeviceDebugMode);
      __debugbreak();
    }
  }
  v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 200), v5, 0);
  VidSchiSignalRegisteredSyncObjects(a1, (_QWORD *)a2);
  if ( a4 )
  {
    *(_OWORD *)(a2 + 208) = *a4;
    *(_OWORD *)(a2 + 224) = a4[1];
  }
  if ( !v9 && v5 != 14 )
  {
    if ( v5 == 7 || v5 == 22 )
    {
      v12 = *(_QWORD *)(a2 + 40) + 2832LL;
      v13 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
      *(_QWORD *)(v12 + 24) = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 2840LL);
      *(_QWORD *)(v12 + 32) = *(_QWORD *)(v12 + 16);
      *(_BYTE *)v12 = 1;
      *(_QWORD *)(v12 + 40) = *(_QWORD *)(v13 + 404);
      RtlCopyUnicodeString((PUNICODE_STRING)(v12 + 48), *(PCUNICODE_STRING *)(v13 + 1744));
    }
    v14 = *(ADAPTER_DISPLAY **)(a2 + 64);
    if ( v14 )
    {
      DxgCoreInterface[70](
        v14,
        (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)*(unsigned int *)(a2 + 200));
    }
    if ( (*(_DWORD *)(a2 + 48) & 0x20) != 0 )
    {
      VidSchiNotifyDeviceRemoved(a2);
    }
    if ( DxgKrnlTelemetryGlobal_LogTelemetryEvent()
      && (unsigned int)dword_1C0076048 > 5
      && tlgKeywordOn((__int64)&dword_1C0076048, 0x400000000010LL) )
    {
      v16 = *(_QWORD *)(a2 + 40);
      v23 = v5;
      v24 = *(void **)(v16 + 2648);
      v18 = *(_QWORD *)(v16 + 2640);
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
      v19 = *(unsigned __int16 **)(v17 + 1744);
      v20 = *(_QWORD *)(v17 + 404);
      v22 = 1;
      v21 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v17,
        byte_1C0057C06,
        v15,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v20,
        &v19,
        (__int64)&v18,
        &v24,
        (__int64)&v23);
    }
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 1224LL) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 32) + 1192LL), 0, 0);
  v10 = (_QWORD *)(a2 + 88);
  for ( i = *(_QWORD **)(a2 + 88); i != v10; i = (_QWORD *)*i )
  {
    VidSchiRundownHardwareContext(a1, (struct VIDSCH_HW_CONTEXT *)(i - 24));
  }
}
