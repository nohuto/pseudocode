/*
 * XREFs of HidpCleanUpFdo @ 0x1C003A920
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpFdoRemoveDevice @ 0x1C0032D40 (HidpFdoRemoveDevice.c)
 * Callees:
 *     DequeueFdoExt @ 0x1C001A650 (DequeueFdoExt.c)
 *     HidpFdoFreeDeviceResources @ 0x1C0032A6C (HidpFdoFreeDeviceResources.c)
 *     HidpDeleteDeviceObjects @ 0x1C0039DE4 (HidpDeleteDeviceObjects.c)
 */

char __fastcall HidpCleanUpFdo(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // r9d
  _LIST_ENTRY *v5; // rdx
  __int64 v6; // rax
  struct _IO_WORKITEM *v7; // rcx

  DequeueFdoExt(a1);
  HidpFdoFreeDeviceResources(a1, v2, v3, v4);
  v5 = *(_LIST_ENTRY **)(a1 + 672);
  if ( *(_LIST_ENTRY **)(a1 + 680) != v5 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 680) = 0LL;
    v5 = *(_LIST_ENTRY **)(a1 + 672);
  }
  if ( *(_LIST_ENTRY **)(a1 + 688) != v5 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 688) = 0LL;
    v5 = *(_LIST_ENTRY **)(a1 + 672);
  }
  if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink != v5 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    v6 = *(_QWORD *)(a1 + 672);
    if ( *(_QWORD *)(a1 + 680) == v6 )
      *(_QWORD *)(a1 + 680) = 0LL;
    if ( *(_QWORD *)(a1 + 688) == v6 )
      *(_QWORD *)(a1 + 688) = 0LL;
    *(_QWORD *)(a1 + 672) = 0LL;
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 256));
  v7 = *(struct _IO_WORKITEM **)(a1 + 1688);
  if ( v7 )
  {
    IoFreeWorkItem(v7);
    *(_QWORD *)(a1 + 1688) = 0LL;
  }
  IoWMIRegistrationControl(*(PDEVICE_OBJECT *)a1, 2u);
  return HidpDeleteDeviceObjects(a1);
}
