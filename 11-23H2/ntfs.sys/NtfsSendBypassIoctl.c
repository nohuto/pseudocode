/*
 * XREFs of NtfsSendBypassIoctl
 * Callers:
 *     NtfsBypassIoDisableCore
 *     NtfsBypassIoEnableAndQuery
 *     NtfsBypassIoVolumeStackResume
 * Callees:
 *     memmove
 *     memset
 *     NtfsDeviceIoControl2
 *     NtfsSetBypassFailure
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSendBypassIoctl(__int64 a1, int a2, _IRP *a3, unsigned int a4, _WORD *a5, __int64 a6)
{
  __int64 v6; // rsi
  int v11; // eax
  int v12; // ebx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  LARGE_INTEGER *v16; // [rsp+30h] [rbp-18h]

  v6 = *(_QWORD *)(a1 + 96);
  memset(a3, 0, a4);
  *(_DWORD *)&a3->Type = 24;
  *(_DWORD *)(&a3->Size + 1) = 24;
  LODWORD(a3->MdlAddress) = a2;
  LODWORD(v16) = a4;
  v11 = NtfsDeviceIoControl2(a1, *(_DEVICE_OBJECT **)(v6 + 224), v6, 0x2D08C0u, a3, 0x18u, v16, 1);
  v12 = v11;
  if ( v11 == -1073741808 || v11 == -1073741637 )
  {
    v12 = 0;
  }
  if ( a5 )
  {
    if ( v12 >= 0 )
    {
      if ( *(int *)a6 < 0 )
      {
        v13 = *(_WORD *)(a6 + 4);
        if ( v13 >= 0x20u )
        {
          v13 = 32;
        }
        a5[2] = v13;
        memmove(a5 + 3, (const void *)(a6 + 6), 2LL * v13);
        v14 = *(_WORD *)(a6 + 70);
        if ( v14 >= 0x80u )
        {
          v14 = 128;
        }
        a5[35] = v14;
        memmove(a5 + 36, (const void *)(a6 + 72), 2LL * v14);
      }
    }
    else
    {
      NtfsSetBypassFailure((__int64)a5, v12, (__int64)&NtfsDriverName, (__int64)L"fh");
    }
  }
  if ( NtfsStatusDebugFlags
    && v12 != 294
    && v12
    && (unsigned int)(v12 - 298) > 1
    && (unsigned int)v12 < 0xFFFFFFED
    && v12 != -1073741608
    && v12 != -1073741802
    && v12 != -1073741807
    && (unsigned int)(v12 + 2147483643) > 1
    && v12 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v12, 0x4808F3u);
  }
  return (unsigned int)v12;
}
