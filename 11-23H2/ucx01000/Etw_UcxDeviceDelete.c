/*
 * XREFs of Etw_UcxDeviceDelete @ 0x1C000E608
 * Callers:
 *     UsbDevice_Delete @ 0x1C000E3D0 (UsbDevice_Delete.c)
 * Callees:
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x1C000E66C (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 */

__int64 __fastcall Etw_UcxDeviceDelete(int a1, __int64 a2)
{
  __int64 result; // rax

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    return McTemplateK0pppqqQ6_EtwWriteTransfer(
             a1,
             (unsigned int)&UCX_ETW_EVENT_UCX_DEVICE_DELETE,
             0,
             *(_QWORD *)(*(_QWORD *)(a2 + 24) + 40LL),
             *(_QWORD *)(a2 + 32),
             *(_QWORD *)(a2 + 16),
             *(_DWORD *)(a2 + 260),
             *(_DWORD *)(a2 + 276),
             a2 + 284);
  return result;
}
