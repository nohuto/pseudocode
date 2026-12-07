/*
 * XREFs of NtUserCloseWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionCloseWindowStationEntryPoint
 *     UserSetLastError
 *     ValidateHwinsta
 */

BOOL NtUserCloseWindowStation(HWINSTA WindowStationHandle)
{
  BOOL v1; // ebx
  NTSTATUS v3; // edi
  ULONG v5; // eax
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Object = 0LL;
  if ( (int)ValidateHwinsta(WindowStationHandle, 1, 0, &Object) >= 0 )
  {
    v3 = ApiSetEditionCloseWindowStationEntryPoint((__int64)WindowStationHandle);
    ObfDereferenceObject(Object);
    if ( v3 < 0 )
    {
      v5 = RtlNtStatusToDosError(v3);
      UserSetLastError(v5);
    }
    else
    {
      return 1;
    }
  }
  return v1;
}
