/*
 * XREFs of sub_18006795C @ 0x18006795C
 * Callers:
 *     SetClientDynamicTimeZoneInformation @ 0x180067910 (SetClientDynamicTimeZoneInformation.c)
 *     SetClientTimeZoneInformation @ 0x18017C160 (SetClientTimeZoneInformation.c)
 *     SetDynamicTimeZoneInformation @ 0x18017C2C0 (SetDynamicTimeZoneInformation.c)
 * Callees:
 *     sub_18006799C @ 0x18006799C (sub_18006799C.c)
 *     sub_180067A7C @ 0x180067A7C (sub_180067A7C.c)
 */

__int64 __fastcall sub_18006795C(PVOID MessageBuffer)
{
  NTSTATUS v2; // eax
  ULONG v4; // eax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  sub_18006799C(MessageBuffer, v5);
  v2 = sub_180067A7C(MessageBuffer);
  if ( v2 >= 0 )
    return 1LL;
  v4 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v4);
  return 0LL;
}
