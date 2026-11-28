/*
 * XREFs of NtfsSetDesiredStorageClassInfo @ 0x1C003DB78
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetDesiredStorageClass @ 0x1C0014F20 (NtfsSetDesiredStorageClass.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetDesiredStorageClassInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v3 = *(_QWORD *)(a2 + 24);
  LOBYTE(v7) = *(_BYTE *)v3;
  HIDWORD(v7) = *(_DWORD *)(v3 + 4);
  v4 = NtfsSetDesiredStorageClass(a1, a3, (__int64)&v7);
  v5 = v4;
  if ( NtfsStatusDebugFlags
    && v4 != 294
    && v4
    && v4 - 298 > 1
    && v4 < 0xFFFFFFED
    && v4 != -1073741608
    && v4 != -1073741802
    && v4 != -1073741807
    && v4 + 2147483643 > 1
    && v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 0x440049u);
  }
  return v5;
}
