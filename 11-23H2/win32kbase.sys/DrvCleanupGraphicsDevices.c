/*
 * XREFs of DrvCleanupGraphicsDevices
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?DestroyAllHandlesFromAdapter@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAU_LUID@@PEAVCMutex@2@@Z
 *     ?DrvRemoveAdapterLuid@@YAJU_LUID@@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     DrvCleanupOneGraphicsDevice
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall DrvCleanupGraphicsDevices(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  unsigned int v3; // r14d
  unsigned int v4; // edx
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // r12
  __int64 v9; // rcx
  _QWORD *i; // rax
  _ERESOURCE *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdi
  _KMUTANT *v14; // rcx
  __int64 result; // rax
  __int64 v16; // rcx
  unsigned int v18; // [rsp+68h] [rbp+10h]

  v1 = a1;
  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  v3 = (*(_QWORD *)(v2 + 1264) != *(_QWORD *)(v2 + 1352)) + 1;
  v4 = (*(_QWORD *)(v2 + 1264) != *(_QWORD *)(v2 + 1352)) + 3;
  v18 = v4;
  do
  {
    v5 = 0LL;
    if ( (v3 & 1) != 0 )
    {
      v6 = *(_QWORD *)(v2 + 1360);
      v7 = *(_QWORD *)(v2 + 1344);
    }
    else
    {
      v6 = *(_QWORD *)(v2 + 1368);
      v7 = *(_QWORD *)(v2 + 1352);
    }
    *(_QWORD *)(v2 + 1264) = v7;
    *(_QWORD *)(v2 + 1272) = v6;
    if ( v7 )
    {
      do
      {
        v8 = *(_QWORD *)(v7 + 128);
        if ( v1 && v1 == *(_QWORD *)(v7 + 144) )
        {
          EngAcquireSemaphore(*(HSEMAPHORE *)(v2 + 8));
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v2 + 8), 16);
          for ( i = *(_QWORD **)(*(_QWORD *)(SGDGetSessionState(v9) + 24) + 6080LL); i; i = (_QWORD *)*i )
          {
            if ( i[319] == v7 )
            {
              i[319] = 0LL;
            }
          }
          EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v2 + 8));
          v11 = *(_ERESOURCE **)(v2 + 8);
          if ( v11 )
          {
            ExReleaseResourceAndLeaveCriticalRegion(v11);
            PsLeavePriorityRegion(v12);
          }
          if ( v7 == *(_QWORD *)(v2 + 1264) )
          {
            *(_QWORD *)(v2 + 1264) = v8;
          }
          else if ( v5 )
          {
            *(_QWORD *)(v5 + 128) = v8;
          }
          if ( v7 == *(_QWORD *)(v2 + 1272) )
          {
            *(_QWORD *)(v2 + 1272) = v5;
          }
          if ( (*(_DWORD *)(v7 + 160) & 0x800000) != 0 )
          {
            v13 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v11) + 24) + 3824LL);
            OPM::CMutex::Lock((void **)(v13 + 56));
            OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyAllHandlesFromAdapter(
              v13 + 24,
              (_DWORD *)(v7 + 240),
              (void **)(v13 + 48));
            v14 = *(_KMUTANT **)(v13 + 56);
            if ( v14 )
            {
              KeReleaseMutex(v14, 0);
            }
            DrvRemoveAdapterLuid(*(struct _LUID *)(v7 + 240));
            v1 = a1;
          }
          DrvCleanupOneGraphicsDevice(v7);
          v7 = v5;
        }
        v5 = v7;
        v7 = v8;
      }
      while ( v8 );
      v4 = v18;
    }
    result = *(_QWORD *)(v2 + 1264);
    v16 = *(_QWORD *)(v2 + 1272);
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(v2 + 1344) = result;
      *(_QWORD *)(v2 + 1360) = v16;
    }
    else
    {
      *(_QWORD *)(v2 + 1352) = result;
      *(_QWORD *)(v2 + 1368) = v16;
    }
    ++v3;
  }
  while ( v3 < v4 );
  return result;
}
