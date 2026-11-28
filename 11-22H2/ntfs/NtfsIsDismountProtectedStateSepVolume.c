/*
 * XREFs of NtfsIsDismountProtectedStateSepVolume @ 0x1C0231EC4
 * Callers:
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsIsDismountProtectedStateSepVolume(__int64 a1, _DEVICE_OBJECT *a2)
{
  char v4; // bl
  int v5; // ecx
  GUID **i; // rdx
  __int64 v7; // rax
  _QWORD v9[18]; // [rsp+50h] [rbp-98h] BYREF

  v4 = 0;
  if ( RtlIsStateSeparationEnabled() )
  {
    memset(v9, 0, 0x8CuLL);
    if ( (int)NtfsDeviceIoControl(a1, a2, 0x70048u, 0, 0LL, 0, v9, 0x90u, 0LL) >= 0 && LODWORD(v9[0]) == 1 )
    {
      v5 = 0;
      for ( i = &NtfsDisallowDismountPartGuids; ; ++i )
      {
        v7 = *(_QWORD *)&(*i)->Data1 - v9[4];
        if ( !v7 )
          v7 = *(_QWORD *)(*i)->Data4 - v9[5];
        if ( !v7 )
          break;
        if ( ++v5 )
          return v4;
      }
      return 1;
    }
  }
  return v4;
}
