/*
 * XREFs of ValidateHwinsta
 * Callers:
 *     NtUserCloseWindowStation
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall ValidateHwinsta(void *a1, KPROCESSOR_MODE a2, ACCESS_MASK a3, PVOID *a4)
{
  int v5; // eax
  PVOID v6; // rcx
  unsigned int v7; // ebx
  ULONG v9; // eax
  ULONG v10; // eax
  PVOID v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  v5 = ObReferenceObjectByHandle(a1, a3, ExWindowStationObjectType, a2, &v11, 0LL);
  v6 = v11;
  v7 = v5;
  *a4 = v11;
  if ( v5 < 0 )
  {
    v9 = RtlNtStatusToDosError(v5);
    UserSetLastError(v9);
  }
  else if ( *(_DWORD *)*a4 != *(_DWORD *)SGDGetUserSessionState(v6) )
  {
    v7 = -1073741816;
    v10 = RtlNtStatusToDosError(STATUS_INVALID_HANDLE);
    UserSetLastError(v10);
    ObfDereferenceObject(*a4);
  }
  return v7;
}
