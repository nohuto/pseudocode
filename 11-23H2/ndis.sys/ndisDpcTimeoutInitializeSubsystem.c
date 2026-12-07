/*
 * XREFs of ?ndisDpcTimeoutInitializeSubsystem@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     memset
 */

void ndisDpcTimeoutInitializeSubsystem(void)
{
  _KEVENT Event; // [rsp+20h] [rbp-68h] BYREF
  _KDPC Dpc; // [rsp+40h] [rbp-48h] BYREF

  memset(&Event, 0, sizeof(Event));
  memset(&Dpc, 0, sizeof(Dpc));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  qword_1C00F5628 = 0LL;
  qword_1C00F5600 = 0LL;
  xmmword_1C00F5608 = 0LL;
  xmmword_1C00F5618 = 0LL;
  unk_1C00F55E0 = 0LL;
  unk_1C00F55F0 = 0LL;
  KeInitializeDpc(&Dpc, ndisGetDpcWatchdogInfo, &Event);
  KeSetImportanceDpc(&Dpc, HighImportance);
  KeInsertQueueDpc(&Dpc, 0LL, 0LL);
  ndisWaitForKernelObject(&Event);
}
