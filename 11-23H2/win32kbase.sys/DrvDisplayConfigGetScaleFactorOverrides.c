/*
 * XREFs of DrvDisplayConfigGetScaleFactorOverrides
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 * Callees:
 *     ??1DRIVERMANAGEMENTSHARELOCK@@QEAA@XZ
 *     EtwTraceGreLockAcquireSemaphoreShared
 */

__int64 __fastcall DrvDisplayConfigGetScaleFactorOverrides(__int64 a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 *i; // rdx
  _DWORD *v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  char v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  if ( *(_QWORD *)(v4 + 8) )
  {
    ExEnterPriorityRegionAndAcquireResourceShared();
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v4 + 8));
  for ( i = *(__int64 **)(*(_QWORD *)(SGDGetSessionState(v5) + 24) + 6080LL); i; i = (__int64 *)*i )
  {
    if ( (i[5] & 0x401) == 1 )
    {
      v7 = (_DWORD *)i[319];
      if ( v7 )
      {
        if ( v7 != (_DWORD *)-4LL )
        {
          v8 = v7[40];
          if ( (v8 & 0x800000) != 0 )
          {
            if ( a2 )
            {
              if ( (v8 & 4) != 0 )
              {
                goto LABEL_10;
              }
            }
            else if ( *(_DWORD *)(a1 + 8) == v7[60] && *(_DWORD *)(a1 + 12) == v7[61] && *(_DWORD *)(a1 + 16) == v7[62] )
            {
LABEL_10:
              *(_QWORD *)(a1 + 20) = i[313];
              *(_DWORD *)(a1 + 28) = *((_DWORD *)i + 628);
              break;
            }
          }
        }
      }
    }
  }
  v9 = i == 0LL ? 0xC000000D : 0;
  DRIVERMANAGEMENTSHARELOCK::~DRIVERMANAGEMENTSHARELOCK((DRIVERMANAGEMENTSHARELOCK *)&v11);
  return v9;
}
