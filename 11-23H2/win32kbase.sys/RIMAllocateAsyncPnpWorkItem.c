/*
 * XREFs of RIMAllocateAsyncPnpWorkItem
 * Callers:
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 *     RIMQueueDeviceClassNotifyAsyncWorkItem
 *     RIMQueueDeviceNotifyAsyncWorkItem
 *     rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem
 *     rimQueueRimDevChangeAsyncWorkItem
 *     rimQueueUpdateInputGlolbalsAsyncWorkItem
 *     RIMVirtQueueDeviceClassNotifyAsyncWorkItem
 *     RIMVirtQueueRimDevChangeAsyncWorkItem
 *     RIMVirtQueueRootPnpEndSyncAsyncWorkItem
 * Callees:
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     Win32AllocPoolZInit
 *     Win32FreePool
 */

char *__fastcall RIMAllocateAsyncPnpWorkItem(
        PVOID Object,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _OWORD *a6,
        _OWORD *a7,
        PCUNICODE_STRING SourceString,
        int a9,
        int a10)
{
  char *v14; // rbx
  PVOID v15; // rax
  PVOID v16; // rax
  void *v17; // rcx
  char *v18; // rcx
  unsigned int v19; // eax

  v14 = (char *)Win32AllocPoolZInit(0x88uLL, 0x70707352u);
  if ( v14 )
  {
    if ( SourceString )
    {
      v15 = Win32AllocPoolZInit(SourceString->MaximumLength, 0x70707352u);
      *((_QWORD *)v14 + 6) = v15;
      if ( !v15 )
      {
LABEL_9:
        Win32FreePool(v14);
        return 0LL;
      }
      *((_WORD *)v14 + 21) = SourceString->MaximumLength;
      RtlCopyUnicodeString((PUNICODE_STRING)(v14 + 40), SourceString);
    }
    if ( a10 == 6 )
    {
      v16 = Win32AllocPoolZInit(a2[42], 0x75625252u);
      *((_QWORD *)v14 + 15) = v16;
      v17 = v16;
      if ( !v16 )
      {
        v18 = (char *)*((_QWORD *)v14 + 6);
        if ( v18 )
        {
          Win32FreePool(v18);
          *((_QWORD *)v14 + 6) = 0LL;
        }
        goto LABEL_9;
      }
      v19 = *((_DWORD *)a2 + 84);
      *((_DWORD *)v14 + 29) = v19;
      memmove(v17, *(const void **)(a2[66] + 24LL), v19);
    }
    *((_QWORD *)v14 + 1) = v14;
    *(_QWORD *)v14 = v14;
    if ( ObReferenceObjectByPointer(Object, 3u, ExRawInputManagerObjectType, 0) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 88);
    }
    *((_QWORD *)v14 + 3) = Object;
    if ( a2 )
    {
      if ( ObReferenceObjectByPointer(a2, 3u, ExRawInputManagerObjectType, 0) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 103);
      }
      *((_QWORD *)v14 + 7) = a2;
    }
    if ( a3 )
    {
      *((_QWORD *)v14 + 12) = a3;
    }
    if ( a4 )
    {
      *((_QWORD *)v14 + 13) = a4;
    }
    *((_DWORD *)v14 + 28) = a9;
    *((_DWORD *)v14 + 8) = a5;
    if ( a6 )
    {
      *((_OWORD *)v14 + 4) = *a6;
    }
    if ( a7 )
    {
      *((_OWORD *)v14 + 5) = *a7;
    }
    *((_DWORD *)v14 + 4) = a10;
    *((_DWORD *)v14 + 32) = 0;
  }
  return v14;
}
