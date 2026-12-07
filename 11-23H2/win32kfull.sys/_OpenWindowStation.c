/*
 * XREFs of _OpenWindowStation
 * Callers:
 *     NtUserOpenWindowStation
 *     xxxResolveDesktop
 *     xxxResolveDesktopForWOW
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall OpenWindowStation(__int64 a1, int a2, __int64 a3)
{
  NTSTATUS v3; // eax
  ULONG v5; // eax
  __int64 v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF

  v7 = 0LL;
  LODWORD(v6) = a2;
  LOBYTE(a3) = 1;
  v3 = ObOpenObjectByName(a1, ExWindowStationObjectType, a3, 0LL, v6, 0LL, (__int64)&v7);
  if ( v3 < 0 )
  {
    v5 = RtlNtStatusToDosError(v3);
    UserSetLastError(v5);
    return 0LL;
  }
  return v7;
}
