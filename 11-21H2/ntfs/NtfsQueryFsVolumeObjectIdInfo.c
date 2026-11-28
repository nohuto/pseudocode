/*
 * XREFs of NtfsQueryFsVolumeObjectIdInfo @ 0x1C016545C
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164A40 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00CD830 (NtfsGetObjectIdExtendedInfo.c)
 */

__int64 __fastcall NtfsQueryFsVolumeObjectIdInfo(__int64 a1, __int64 a2, _OWORD *a3, _DWORD *a4)
{
  int v8; // eax
  unsigned int ObjectIdExtendedInfo; // ebx
  unsigned int v10; // r8d
  __int128 *v12; // rsi
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _OWORD v15[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v15, 0, sizeof(v15));
  if ( !*(_QWORD *)(a2 + 160) )
  {
    ObjectIdExtendedInfo = -1073741156;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v10 = 2361411;
    goto LABEL_6;
  }
  v8 = *(_DWORD *)(a2 + 4);
  if ( (v8 & 1) == 0 )
  {
    ObjectIdExtendedInfo = -1073741202;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v10 = 2361456;
    goto LABEL_6;
  }
  if ( (v8 & 0x20000) != 0 )
  {
    v12 = (__int128 *)(a2 + 4928);
    ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, a2, a2 + 4928, &v15[1]);
    if ( !ObjectIdExtendedInfo )
    {
      v13 = *v12;
      a3[1] = v15[1];
      v14 = v15[3];
      *a3 = v13;
      a3[2] = v15[2];
      a3[3] = v14;
      *a4 -= 64;
    }
  }
  else
  {
    ObjectIdExtendedInfo = -1073741772;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 2361422;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v10);
    }
  }
  return ObjectIdExtendedInfo;
}
