/*
 * XREFs of ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x1C0028D68
 * Callers:
 *     PmGetSnapshotData @ 0x1C0003F10 (PmGetSnapshotData.c)
 *     PmInitializeSnapshotDataCache @ 0x1C0010830 (PmInitializeSnapshotDataCache.c)
 *     PmSetSnapshotData @ 0x1C00108E8 (PmSetSnapshotData.c)
 * Callees:
 *     Feature_3033240891__private_IsEnabledDeviceUsage @ 0x1C000BEBC (Feature_3033240891__private_IsEnabledDeviceUsage.c)
 *     Feature_3614677304__private_IsEnabledDeviceUsage @ 0x1C000BF10 (Feature_3614677304__private_IsEnabledDeviceUsage.c)
 */

char __fastcall PmVerifySnapshotData(UCHAR *Buffer, unsigned int a2, char a3)
{
  char v3; // bp
  unsigned int v5; // esi
  int v7; // ebx
  ULONG v8; // r8d
  ULONG v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // eax

  v3 = 0;
  v5 = a2;
  if ( a2 >= 0x70
    && *(_QWORD *)Buffer == 0x5452415050414E53LL
    && *((_DWORD *)Buffer + 2) == 1
    && *((_DWORD *)Buffer + 3) <= a2
    && *((_DWORD *)Buffer + 5) <= 3u
    && (!(unsigned int)Feature_3033240891__private_IsEnabledDeviceUsage() || *((_DWORD *)Buffer + 3) >= 0x70u) )
  {
    if ( (unsigned int)Feature_3614677304__private_IsEnabledDeviceUsage() )
      v5 = *((_DWORD *)Buffer + 3);
    if ( !a3
      || (v7 = *((_DWORD *)Buffer + 4),
          v8 = *((_DWORD *)Buffer + 3),
          *((_DWORD *)Buffer + 4) = 0,
          v9 = RtlComputeCrc32(0, Buffer, v8),
          *((_DWORD *)Buffer + 4) = v7,
          v9 == v7) )
    {
      v10 = *((_DWORD *)Buffer + 25);
      if ( !v10 || (v11 = *((_DWORD *)Buffer + 24), v11 >= 0x70) && v11 < v5 && v10 <= v5 - v11 )
      {
        v12 = *((_DWORD *)Buffer + 27);
        if ( !v12 )
          return 1;
        v13 = *((_DWORD *)Buffer + 26);
        if ( v13 >= 0x70 && v13 < v5 && v12 <= v5 - v13 )
          return 1;
      }
    }
  }
  return v3;
}
