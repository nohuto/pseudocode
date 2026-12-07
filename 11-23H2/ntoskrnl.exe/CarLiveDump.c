/*
 * XREFs of CarLiveDump
 * Callers:
 *     CarDoLiveDump
 * Callees:
 *     CarDeleteTelemetryData
 *     CarEtwWriteLiveDumpEvent
 *     DbgkWerCaptureLiveKernelDump
 *     DifiDbgPrint
 *     ExFreePoolWithTag
 */

void __fastcall CarLiveDump(PVOID P)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8

  v2 = DbgkWerCaptureLiveKernelDump(
         L"VerifierExt",
         452,
         qword_140C34F88,
         qword_140C34F90,
         qword_140C34F98,
         qword_140C34FA0,
         CarLiveDumpData,
         (__int64)CarLiveDumpCallBack,
         0);
  if ( v2 >= 0 )
  {
    if ( CarLiveDumpData )
    {
      CarEtwWriteLiveDumpEvent(CarLiveDumpData, v3, v4);
    }
    CarPreviousDumpTime = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    DifiDbgPrint("Livedump failed with Status code: 0x%X \n", v2);
  }
  if ( qword_140C34FA8 )
  {
    ExFreePoolWithTag(qword_140C34FA8, 'NraC');
    qword_140C34FA8 = 0LL;
  }
  CarDeleteTelemetryData((void **)&CarLiveDumpData);
  if ( P )
  {
    ExFreePoolWithTag(P, 'NraC');
  }
  _InterlockedExchange(&CarLkdInProgress, 0);
}
