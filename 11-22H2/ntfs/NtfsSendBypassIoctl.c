/*
 * XREFs of NtfsSendBypassIoctl @ 0x1C020A910
 * Callers:
 *     NtfsBypassIoDisableCore @ 0x1C0208BFC (NtfsBypassIoDisableCore.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1C0208DC8 (NtfsBypassIoEnableAndQuery.c)
 *     NtfsBypassIoVolumeStackResume @ 0x1C0209C98 (NtfsBypassIoVolumeStackResume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsDeviceIoControl2 @ 0x1C00CFE58 (NtfsDeviceIoControl2.c)
 *     NtfsSetBypassFailure @ 0x1C020AD64 (NtfsSetBypassFailure.c)
 */

__int64 __fastcall NtfsSendBypassIoctl(__int64 a1, int a2, _DWORD *a3, unsigned int a4, _WORD *a5, __int64 a6)
{
  __int64 v6; // rsi
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  LARGE_INTEGER *v16; // [rsp+30h] [rbp-18h]

  v6 = *(_QWORD *)(a1 + 96);
  memset(a3, 0, a4);
  *a3 = 24;
  a3[1] = 24;
  a3[2] = a2;
  LODWORD(v16) = a4;
  v11 = NtfsDeviceIoControl2(a1, *(_DEVICE_OBJECT **)(v6 + 224), v6, 0x2D08C0u, (__int64)a3, 0x18u, v16, 1);
  v12 = v11;
  if ( v11 == -1073741808 || v11 == -1073741637 )
    v12 = 0;
  if ( a5 )
  {
    if ( (v12 & 0x80000000) == 0 )
    {
      if ( *(int *)a6 < 0 )
      {
        v13 = *(_WORD *)(a6 + 4);
        if ( v13 >= 0x20u )
          v13 = 32;
        a5[2] = v13;
        memmove(a5 + 3, (const void *)(a6 + 6), 2LL * v13);
        v14 = *(_WORD *)(a6 + 70);
        if ( v14 >= 0x80u )
          v14 = 128;
        a5[35] = v14;
        memmove(a5 + 36, (const void *)(a6 + 72), 2LL * v14);
      }
    }
    else
    {
      NtfsSetBypassFailure(a5, v12, &NtfsDriverName, L"fh");
    }
  }
  if ( NtfsStatusDebugFlags
    && v12 != 294
    && v12
    && v12 - 298 > 1
    && v12 < 0xFFFFFFED
    && v12 != -1073741608
    && v12 != -1073741802
    && v12 != -1073741807
    && v12 + 2147483643 > 1
    && v12 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v12, 0x4808F3u);
  }
  return v12;
}
