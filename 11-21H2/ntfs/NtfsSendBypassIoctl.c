/*
 * XREFs of NtfsSendBypassIoctl @ 0x1C02013D0
 * Callers:
 *     NtfsBypassIoDisableCore @ 0x1C01FF398 (NtfsBypassIoDisableCore.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1C01FF5C0 (NtfsBypassIoEnableAndQuery.c)
 *     NtfsBypassIoVolumeStackResume @ 0x1C0200488 (NtfsBypassIoVolumeStackResume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsDeviceIoControl2 @ 0x1C015B758 (NtfsDeviceIoControl2.c)
 *     NtfsIsBitlockerEncrypted @ 0x1C02005DC (NtfsIsBitlockerEncrypted.c)
 *     NtfsSetBypassFailure @ 0x1C02018A8 (NtfsSetBypassFailure.c)
 */

__int64 __fastcall NtfsSendBypassIoctl(__int64 a1, int a2, wchar_t *a3, unsigned int a4, _WORD *a5, __int64 a6)
{
  __int64 v6; // rbx
  unsigned int v11; // ebx
  unsigned int v12; // eax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  LARGE_INTEGER *v16; // [rsp+30h] [rbp-28h]

  v6 = *(_QWORD *)(a1 + 96);
  memset(a3, 0, a4);
  if ( ((a2 - 1) & 0xFFFFFFFD) != 0 || !NtfsIsBitlockerEncrypted(a1, v6) )
  {
    *(_DWORD *)a3 = 24;
    *((_DWORD *)a3 + 1) = 24;
    *((_DWORD *)a3 + 2) = a2;
    LODWORD(v16) = a4;
    v12 = NtfsDeviceIoControl2(a1, *(_DEVICE_OBJECT **)(v6 + 224), v6, 0x2D08C0u, (__int64)a3, 0x18u, v16, 1);
    v11 = v12;
    if ( v12 == -1073741808 || v12 == -1073741637 )
      v11 = 0;
  }
  else
  {
    *((_DWORD *)a3 + 2) = a2;
    *(_DWORD *)a3 = 352;
    *((_DWORD *)a3 + 1) = 352;
    v11 = 0;
    *((_DWORD *)a3 + 6) = -1073740599;
    a3[14] = 10;
    wcscpy_s(a3 + 15, 0x20uLL, L"fvevol.sys");
    a3[47] = 40;
    wcscpy_s(a3 + 48, 0x80uLL, L"Bitlocker encrypted volume not supported");
  }
  if ( a5 )
  {
    if ( (v11 & 0x80000000) == 0 )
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
      NtfsSetBypassFailure(a5, v11, &NtfsDriverName, L"fh");
    }
  }
  if ( NtfsStatusDebugFlags
    && v11 != 294
    && v11
    && v11 - 298 > 1
    && v11 < 0xFFFFFFED
    && v11 != -1073741608
    && v11 != -1073741802
    && v11 != -1073741807
    && v11 + 2147483643 > 1
    && v11 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v11, 0x4808D9u);
  }
  return v11;
}
