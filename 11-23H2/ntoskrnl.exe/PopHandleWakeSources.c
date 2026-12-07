/*
 * XREFs of PopHandleWakeSources
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExCopyWakeTimerInfo
 *     KeSetEvent
 *     PopAcquireWakeSourceSpinLock
 *     PopCheckAttendedWake
 *     PopCheckBatteryWake
 *     PopNewWakeSource
 *     PopReleaseWakeSourceSpinLock
 *     PopUnlinkWakeSources
 *     PopValidateRTCWake
 */

LONG PopHandleWakeSources()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rdi
  __int64 v4; // rdx
  int v5; // ebp
  SIZE_T *v6; // rsi
  int v7; // ecx
  _DWORD *v8; // rbx
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  char v13; // [rsp+60h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  PopAcquireWakeSourceSpinLock(&LockHandle);
  v3 = PopCurrentWakeInfo;
  PopWakeSourceWorkState = 3;
  if ( !PopCurrentWakeInfo )
  {
    goto LABEL_33;
  }
  PopCurrentWakeInfo = 0LL;
  PopReleaseWakeSourceSpinLock((signed __int64)&LockHandle, v0, v1, v2);
  LOBYTE(v4) = 0;
  v13 = 0;
  if ( (PopSimulate & 0x200000) != 0 || (PopFixedWakeSourceMask & 1) != 0 )
  {
    v5 = 1;
    goto LABEL_9;
  }
  if ( (PopSimulate & 0x400000) != 0 || (PopFixedWakeSourceMask & 2) != 0 )
  {
    v5 = 2;
    goto LABEL_9;
  }
  if ( PopValidateRTCWake(&v13, v4) && (PopSimulate & 0x100000) == 0 )
  {
    LOBYTE(v4) = v13;
    v5 = 4;
LABEL_9:
    if ( dword_140C3D160 < 0 || (unsigned __int64)dword_140C3D160 >= 3 )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = (SIZE_T *)qword_140C3D178[3 * dword_140C3D160];
    }
    if ( v5 == 4 )
    {
      if ( (unsigned __int64)v6 > 0xFFFFFFFFFFFFFFFCuLL )
      {
        v7 = 4;
      }
      else
      {
        v7 = ((_BYTE)v4 != 0) + 2;
      }
    }
    else
    {
      v7 = 1;
    }
    v8 = PopNewWakeSource(v7);
    PopUnlinkWakeSources(v3);
    if ( v8 )
    {
      if ( (unsigned int)(v8[4] - 2) <= 1 )
      {
        ExCopyWakeTimerInfo(v6, (_QWORD *)v8 + 3);
      }
      else if ( v6 == (SIZE_T *)-1LL )
      {
        v8[6] = 0;
      }
      else if ( v6 == (SIZE_T *)-2LL )
      {
        v8[6] = 1;
      }
      else
      {
        if ( v6 == (SIZE_T *)-3LL )
        {
          v5 = 2;
        }
        v8[6] = v5;
      }
      v9 = *(_QWORD **)(v3 + 32);
      if ( *v9 != v3 + 24 )
      {
LABEL_31:
        __fastfail(3u);
      }
      *(_QWORD *)v8 = v3 + 24;
      *((_QWORD *)v8 + 1) = v9;
      *v9 = v8;
      *(_QWORD *)(v3 + 32) = v8;
      *(_DWORD *)(v3 + 40) = 1;
    }
  }
  PopAcquireWakeSourceSpinLock(&LockHandle);
  v10 = PopWakeInfoList;
  if ( *(__int64 **)(PopWakeInfoList + 8) != &PopWakeInfoList )
  {
    goto LABEL_31;
  }
  ++PopWakeInfoCount;
  *(_QWORD *)v3 = PopWakeInfoList;
  *(_QWORD *)(v3 + 8) = &PopWakeInfoList;
  *(_QWORD *)(v10 + 8) = v3;
  PopWakeInfoList = v3;
  *(_BYTE *)(v3 + 80) = PopCheckAttendedWake(v3);
  *(_BYTE *)(v3 + 81) = PopCheckBatteryWake(v3);
LABEL_33:
  PopWakeSourceWorkState = 4;
  PopReleaseWakeSourceSpinLock((signed __int64)&LockHandle, v0, v1, v2);
  return KeSetEvent(&PopWakeSourceAvailable, 0, 0);
}
