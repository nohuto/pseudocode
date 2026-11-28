/*
 * XREFs of NtfsIsVolumeMounted @ 0x1C015011C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsPingVolume @ 0x1C01513A8 (NtfsPingVolume.c)
 */

__int64 __fastcall NtfsIsVolumeMounted(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rbx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v11[5]; // [rsp+50h] [rbp-28h] BYREF
  char v12; // [rsp+88h] [rbp+10h] BYREF
  int v13; // [rsp+90h] [rbp+18h]
  __int64 v14; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0;
  v14 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  v12 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v14,
                       v11,
                       (__int64)&v10,
                       (__int64)&v9,
                       1) == 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12125Eu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12125Fu);
  }
  else
  {
    v6 = v14;
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, v14, &v12);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121270u);
      v13 = -1073741202;
      v6 = v14;
    }
    if ( v12 )
      NtfsReleaseVcb(v4, v6);
    if ( NtfsStatusDebugFlags && v13 )
      NtfsStatusTraceAndDebugInternal(a1, v13, 0x121287u);
    v7 = v13;
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v13, v5, v13 >= 0);
  }
  return v7;
}
