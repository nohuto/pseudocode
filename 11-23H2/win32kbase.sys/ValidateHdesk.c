/*
 * XREFs of ValidateHdesk
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall ValidateHdesk(void *a1, KPROCESSOR_MODE a2, ACCESS_MASK a3, PVOID *a4)
{
  int v5; // eax
  PVOID v6; // rcx
  unsigned int v7; // ebx
  ULONG v9; // eax
  ULONG v10; // eax
  PVOID v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  v5 = ObReferenceObjectByHandle(a1, a3, (POBJECT_TYPE)ExDesktopObjectType, a2, &v11, 0LL);
  v6 = v11;
  v7 = v5;
  *a4 = v11;
  if ( v5 < 0 )
  {
    v10 = RtlNtStatusToDosError(v5);
    UserSetLastError(v10);
    return v7;
  }
  if ( *(_DWORD *)*a4 == *(_DWORD *)SGDGetUserSessionState(v6) && (*((_DWORD *)*a4 + 12) & 0xE) == 0 )
  {
    return v7;
  }
  v9 = RtlNtStatusToDosError(STATUS_INVALID_HANDLE);
  UserSetLastError(v9);
  ObfDereferenceObject(*a4);
  return 3221225480LL;
}
