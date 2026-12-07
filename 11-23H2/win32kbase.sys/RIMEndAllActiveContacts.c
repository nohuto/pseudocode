/*
 * XREFs of RIMEndAllActiveContacts
 * Callers:
 *     RIMResetPointerDevices
 *     RIMSetDeviceOutputConfig
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     rimEndAllActiveContactsWorker
 */

void __fastcall RIMEndAllActiveContacts(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned __int64 *v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 *v7; // [rsp+48h] [rbp+20h] BYREF

  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v7, (struct RIMLOCK *)(a1 + 104));
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v6, (struct RIMLOCK *)(a1 + 760));
  rimEndAllActiveContactsWorker((HANDLE *)a1, a2, a3);
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v6);
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v7);
}
