/*
 * XREFs of NtfsReallocateReservedCompressionBuffers @ 0x1C0051DD0
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireReservedBufferThread @ 0x1C0021504 (NtfsAcquireReservedBufferThread.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0036778 (NtfsInitializeReservedBuffer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C00487D0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x1C004A1D4 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C004B2C4 (McTemplateU0q_EtwWriteTransfer.c)
 *     NtfsDeleteReservedBuffer @ 0x1C005EBD4 (NtfsDeleteReservedBuffer.c)
 */

__int64 __fastcall NtfsReallocateReservedCompressionBuffers(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  __int64 v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  int v7; // eax
  int v8; // eax
  _QWORD *v9; // rsi
  __int64 v10; // r15
  unsigned int v12; // [rsp+20h] [rbp-78h]
  char v13; // [rsp+30h] [rbp-68h]
  char v14; // [rsp+31h] [rbp-67h]
  int v15; // [rsp+34h] [rbp-64h]
  int v16; // [rsp+38h] [rbp-60h]
  int v17; // [rsp+3Ch] [rbp-5Ch]
  __int128 v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v20[3]; // [rsp+58h] [rbp-40h] BYREF
  char v21[32]; // [rsp+70h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a2 + 356);
  v19 = 0LL;
  v14 = 0;
  v13 = 0;
  v16 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800000) != 0 )
  {
    v12 = v3;
    McTemplateU0ppd_EtwWriteTransfer(a1, &deviosup_c19152, a1, a2, v12);
  }
  v15 = NtfsInitializeReservedBuffer((__int64)v20, v3);
  if ( v15 >= 0 )
  {
    v16 = 1;
    v7 = NtfsInitializeReservedBuffer((__int64)v21, v3 + 4096);
    v5 = v7;
    v15 = v7;
    if ( v7 >= 0 )
    {
      v16 = 2;
      ExAcquireResourceExclusiveLite(&stru_1C00A83C8, 1u);
      v14 = 1;
      while ( !NtfsAcquireReservedBufferThread((__int64)&dword_1C00A83B8) )
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      v13 = 1;
      if ( v3 > dword_1C00A8488 )
      {
        v8 = 0;
        v17 = 0;
        while ( v8 < 2 )
        {
          v4 = 3LL * v8;
          v18 = *(_OWORD *)&NtfsData[6 * v8 + 406];
          _InterlockedExchange((volatile __int32 *)&v19, NtfsData[6 * v8 + 410]);
          *(_QWORD *)&NtfsData[2 * v4 + 406] = v20[3 * v8];
          *(_QWORD *)&NtfsData[2 * v4 + 408] = v20[3 * v8 + 1];
          _InterlockedExchange(&NtfsData[6 * v8 + 410], v20[3 * v8 + 2]);
          v20[v4] = v18;
          v20[v4 + 1] = *((_QWORD *)&v18 + 1);
          _InterlockedExchange((volatile __int32 *)&v20[3 * v8 + 2], v19);
          v8 = ++v17;
          v5 = v15;
        }
      }
      else if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
             && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800000) != 0 )
      {
        McTemplateU0dd_EtwWriteTransfer(v4, &deviosup_c19220, v3, dword_1C00A8488);
      }
    }
    else
    {
      v5 = v7;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v7 < 0xFFFFFFED
        && v7 != -1073741802
        && (unsigned int)(v7 + 2147483643) > 1
        && v7 != -1073741807
        && v7 != -1073741608 )
      {
        v6 = 805617;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v5 = v15;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v15 < 0xFFFFFFED
      && v15 != -1073741802
      && (unsigned int)(v15 + 2147483643) > 1
      && v15 != -1073741807
      && v15 != -1073741608 )
    {
      v6 = 805606;
LABEL_13:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    }
  }
  if ( v13 )
  {
    _InterlockedExchange64(&qword_1C00A83C0, 0LL);
    v5 = v15;
  }
  if ( v14 )
    ExReleaseResourceLite(&stru_1C00A83C8);
  if ( v16 > 0 )
  {
    v9 = v20;
    v10 = (unsigned int)v16;
    do
    {
      NtfsDeleteReservedBuffer(v9);
      v9 += 3;
      --v10;
    }
    while ( v10 );
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800000) != 0 )
  {
    McTemplateU0q_EtwWriteTransfer(v4, &deviosup_c19261, v5);
  }
  return v5;
}
