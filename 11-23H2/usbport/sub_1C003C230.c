/*
 * XREFs of sub_1C003C230 @ 0x1C003C230
 * Callers:
 *     DllInitialize @ 0x1C003B1E0 (DllInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C0034964 @ 0x1C0034964 (sub_1C0034964.c)
 *     sub_1C0042B18 @ 0x1C0042B18 (sub_1C0042B18.c)
 *     sub_1C0042C74 @ 0x1C0042C74 (sub_1C0042C74.c)
 */

__int64 sub_1C003C230()
{
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *v0; // rax
  NTSTATUS v1; // ebx
  ULONGLONG RegHandle; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D8h] BYREF
  _UNICODE_STRING SystemRoutineName; // [rsp+38h] [rbp-C8h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-B0h] BYREF

  RegHandle = 0LL;
  SystemRoutineName = 0LL;
  sub_1C001FA40((char *)&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    dword_1C0049780 = 0x40000000;
  }
  ListHead.Blink = &ListHead;
  ListHead.Flink = &ListHead;
  stru_1C00496B0.Blink = &stru_1C00496B0;
  stru_1C00496B0.Flink = &stru_1C00496B0;
  stru_1C00496D0.Blink = &stru_1C00496D0;
  stru_1C00496D0.Flink = &stru_1C00496D0;
  KeInitializeSpinLock(&SpinLock);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"IoTryQueueWorkItem");
  qword_1C0049800 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
  KeInitializeEvent(&Event, SynchronizationEvent, 1u);
  dword_1C00496F4 = 7728;
  dword_1C00496F0 = 6680;
  dword_1C00496F8 = 72;
  P = sub_1C0034964((PKBUGCHECK_REASON_CALLBACK_ROUTINE)CallbackRoutine);
  qword_1C00497C0 = sub_1C0034964((PKBUGCHECK_REASON_CALLBACK_ROUTINE)sub_1C00336E0);
  v0 = sub_1C0034964((PKBUGCHECK_REASON_CALLBACK_ROUTINE)sub_1C0033760);
  qword_1C00496C0 = 0LL;
  qword_1C00497C8 = v0;
  sub_1C0042C74();
  RtlInitUnicodeString(&SystemRoutineName, L"IoGetActivityIdIrp");
  qword_1C0049788 = (__int64 (__fastcall *)(_QWORD, _QWORD))MmGetSystemRoutineAddress(&SystemRoutineName);
  sub_1C0042B18();
  v1 = EtwRegister(&ProviderId, (PETWENABLECALLBACK)EnableCallback, 0LL, &RegHandle);
  if ( v1 >= 0 )
  {
    ::RegHandle = RegHandle;
    EtwSetInformation(RegHandle, (EVENT_INFO_CLASS)2, &word_1C0043CE0, 0x16u);
  }
  return (unsigned int)v1;
}
