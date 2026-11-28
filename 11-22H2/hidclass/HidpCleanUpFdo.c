/*
 * XREFs of HidpCleanUpFdo @ 0x1C003A550
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0003020 (HidpIrpMajorClose.c)
 *     HidpFdoRemoveDevice @ 0x1C0032B00 (HidpFdoRemoveDevice.c)
 * Callees:
 *     DequeueFdoExt @ 0x1C001AEE0 (DequeueFdoExt.c)
 *     HidpFdoFreeDeviceResources @ 0x1C003282C (HidpFdoFreeDeviceResources.c)
 *     HidpDeleteDeviceObjects @ 0x1C0039A20 (HidpDeleteDeviceObjects.c)
 */

char __fastcall HidpCleanUpFdo(__int64 a1)
{
  __int64 v2; // rdx
  void *v3; // r8
  int v4; // r9d
  __int64 v5; // rax
  struct _IO_WORKITEM *v6; // rcx

  DequeueFdoExt(a1);
  HidpFdoFreeDeviceResources(a1, v2, v3, v4);
  if ( *(_QWORD *)(a1 + 680) != *(_QWORD *)(a1 + 672) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 680) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 688) != *(_QWORD *)(a1 + 672) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink != *(_LIST_ENTRY **)(a1 + 672) )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    v5 = *(_QWORD *)(a1 + 672);
    if ( *(_QWORD *)(a1 + 680) == v5 )
      *(_QWORD *)(a1 + 680) = 0LL;
    if ( *(_QWORD *)(a1 + 688) == v5 )
      *(_QWORD *)(a1 + 688) = 0LL;
    *(_QWORD *)(a1 + 672) = 0LL;
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 256));
  v6 = *(struct _IO_WORKITEM **)(a1 + 1688);
  if ( v6 )
  {
    IoFreeWorkItem(v6);
    *(_QWORD *)(a1 + 1688) = 0LL;
  }
  IoWMIRegistrationControl(*(PDEVICE_OBJECT *)a1, 2u);
  return HidpDeleteDeviceObjects(a1);
}
