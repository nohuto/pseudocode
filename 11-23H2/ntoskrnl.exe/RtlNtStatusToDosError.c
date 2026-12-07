/*
 * XREFs of RtlNtStatusToDosError
 * Callers:
 *     EtwpEnableAutoLoggerProvider
 *     EtwpEnumerateAutologgerPath
 *     EtwpEnumerateKeyProviders
 *     EtwStartAutoLogger
 *     LocalConvertAclToString
 *     LocalConvertSDToStringSD_Rev1
 *     LocalConvertStringSDToSD_Rev1
 *     LocalGetAclForString
 *     LocalGetSidForString
 *     LocalGetStringForSid
 * Callees:
 *     RtlNtStatusToDosErrorNoTeb
 */

ULONG __stdcall RtlNtStatusToDosError(NTSTATUS Status)
{
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *Teb; // rdx

  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 0x400) == 0 && CurrentThread->ApcStateIndex != 1 )
  {
    Teb = CurrentThread->Teb;
    if ( Teb )
    {
      Teb[1172] = Status;
    }
  }
  return RtlNtStatusToDosErrorNoTeb(Status);
}
