/*
 * XREFs of NtfsIsVolumeMounted
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPingVolume
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsIsVolumeMounted(_LIST_ENTRY *a1, _IRP *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp-38h] BYREF
  __int64 v8; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v9[5]; // [rsp+50h] [rbp-28h] BYREF
  char v10; // [rsp+88h] [rbp+10h] BYREF
  int v11; // [rsp+90h] [rbp+18h]
  __int64 v12; // [rsp+98h] [rbp+20h] BYREF

  v11 = 0;
  v12 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  v10 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       (__int64)a2->Tail.Overlay.CurrentStackLocation->FileObject,
                       (__int64)&v12,
                       v9,
                       (__int64)&v8,
                       (__int64)&v7,
                       1) == 1 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121209u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12120Au);
    }
  }
  else
  {
    v4 = v12;
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, v12, &v10);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12121Bu);
      }
      v11 = -1073741202;
      v4 = v12;
    }
    if ( v10 )
    {
      NtfsReleaseVcb((__int64)a1, v4);
    }
    if ( NtfsStatusDebugFlags && v11 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x121232u);
    }
    v5 = v11;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v11, a2 != 0LL, v11 >= 0);
  }
  return v5;
}
