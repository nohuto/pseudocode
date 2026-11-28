/*
 * XREFs of PcwReadNotificationData @ 0x180165420
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x1800753FC (PcwpSendIoctl.c)
 */

NTSTATUS __fastcall PcwReadNotificationData(__int64 a1, void *a2, ULONG a3, _DWORD *a4)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  return PcwpSendIoctl(0x224027u, &v5, 8u, a2, a3, a4);
}
