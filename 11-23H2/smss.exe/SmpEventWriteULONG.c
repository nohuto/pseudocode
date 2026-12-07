/*
 * XREFs of SmpEventWriteULONG
 * Callers:
 *     SmpExecuteImage
 *     SmpInitializeKnownDlls
 *     SmpNtSerializeBoot
 *     SmscpLoadSubSystem
 * Callees:
 *     __security_check_cookie
 */

void __fastcall SmpEventWriteULONG(PCEVENT_DESCRIPTOR EventDescriptor, int a2)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+58h] [rbp+10h] BYREF

  v4 = a2;
  if ( SmpTraceHandle )
  {
    if ( EtwEventEnabled(SmpTraceHandle, EventDescriptor) )
    {
      UserData.Reserved = 0;
      UserData.Ptr = (ULONGLONG)&v4;
      UserData.Size = 4;
      EtwEventWrite(SmpTraceHandle, EventDescriptor, 1u, &UserData);
    }
  }
}
