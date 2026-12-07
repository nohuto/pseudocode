/*
 * XREFs of NtfsSetBreakOnCorrupt
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetBreakOnCorrupt(_LIST_ENTRY *a1, _IRP *a2, char a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v10 = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  NtfsDecodeFileObject(
    (__int64)a1,
    (__int64)CurrentStackLocation->FileObject,
    (__int64)&v11,
    &v9,
    (__int64)&v8,
    (__int64)&v10,
    1);
  if ( v10
    && _bittest16((const signed __int16 *)(v10 + 104), 9u)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 248) + 16LL) + 48LL) & 0x100) != 0 )
  {
    NtfsBreakOnCorrupt = a3;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126969u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12696Au);
    }
    return 3221225506LL;
  }
}
