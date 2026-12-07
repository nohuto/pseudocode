/*
 * XREFs of SmpInitializeKnownDllsWorker
 * Callers:
 *     <none>
 * Callees:
 *     SmpInitializeKnownDlls
 *     SmpTerminate
 */

void __fastcall SmpInitializeKnownDllsWorker(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WORK Work)
{
  int v4; // eax
  unsigned __int64 v5; // rdi
  unsigned __int64 Parameters[2]; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v4 = SmpInitializeKnownDlls(3u);
  v5 = v4;
  if ( v4 < 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Failure in known dll worker.");
    Parameters[1] = v5;
    Parameters[0] = (unsigned __int64)&DestinationString;
    SmpTerminate(Parameters, 1u, 2u);
    JUMPOUT(0x140011C64LL);
  }
  NtSetEvent(Context, 0LL);
  NtClose(Context);
}
