/*
 * XREFs of InitCreateUserCrit
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?CLEANUP_CRIT_RESOURCE@@YAXAEAPEAU_ERESOURCE@@@Z
 *     ?CleanupDomainLocks@@YAXXZ
 *     ?INIT_CRIT_RESOURCE@@YAPEAU_ERESOURCE@@XZ
 *     ?InitDomainLocks@@YAJXZ
 *     ?UnInitialize@EnterLeaveCritMitRitHandOffHazard@@SAXXZ
 *     CreateKernelSemaphore
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 InitCreateUserCrit()
{
  char v0; // dl
  struct _ERESOURCE *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  _ERESOURCE *Pool2; // rax
  _ERESOURCE *v8; // rax
  _ERESOURCE *v9; // rax
  _KEVENT *v10; // rax
  char v11; // dl
  char v12; // bl
  char v13; // di
  __int64 v14; // rax
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  PERESOURCE v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  char v24; // dl

  v0 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v0 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v0,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0xEu,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
  }
  v1 = INIT_CRIT_RESOURCE();
  *(_QWORD *)(SGDGetUserSessionState(v2) + 8) = v1;
  if ( !*(_QWORD *)(SGDGetUserSessionState(v3) + 8) )
  {
    goto LABEL_46;
  }
  v4 = INIT_CRIT_RESOURCE();
  *(_QWORD *)(SGDGetUserSessionState(v5) + 16) = v4;
  if ( !*(_QWORD *)(SGDGetUserSessionState(v6) + 16) )
  {
    goto LABEL_46;
  }
  Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'resU');
  gpresDitTouchInjection = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_49;
  }
  if ( ExInitializeResourceLite(Pool2) < 0 )
  {
LABEL_48:
    ExFreePoolWithTag(gpresDitTouchInjection, 0);
    gpresDitTouchInjection = 0LL;
    goto LABEL_49;
  }
  v8 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'resU');
  gpresDitMouseInjectionFlush = v8;
  if ( !v8 )
  {
    goto LABEL_46;
  }
  if ( ExInitializeResourceLite(v8) < 0 )
  {
    goto LABEL_51;
  }
  v9 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'resU');
  gpresDitCompositionInputSinkQuery = v9;
  if ( !v9 )
  {
    goto LABEL_46;
  }
  if ( ExInitializeResourceLite(v9) < 0 )
  {
    goto LABEL_54;
  }
  v10 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'fKsU');
  gpHandleFlagsMutex = v10;
  if ( !v10 )
  {
LABEL_46:
    if ( gpresDitTouchInjection )
    {
      ExDeleteResourceLite(gpresDitTouchInjection);
      goto LABEL_48;
    }
LABEL_49:
    if ( !gpresDitMouseInjectionFlush )
    {
LABEL_52:
      v18 = gpresDitCompositionInputSinkQuery;
      if ( !gpresDitCompositionInputSinkQuery )
      {
LABEL_55:
        if ( *(_QWORD *)(SGDGetUserSessionState(v18) + 16) )
        {
          v20 = SGDGetUserSessionState(v19);
          CLEANUP_CRIT_RESOURCE((struct _ERESOURCE **)(v20 + 16));
        }
        if ( *(_QWORD *)(SGDGetUserSessionState(v19) + 8) )
        {
          v22 = SGDGetUserSessionState(v21);
          CLEANUP_CRIT_RESOURCE((struct _ERESOURCE **)(v22 + 8));
        }
        UserSetLastError(8);
        return 0LL;
      }
      ExDeleteResourceLite(gpresDitCompositionInputSinkQuery);
LABEL_54:
      ExFreePoolWithTag(gpresDitCompositionInputSinkQuery, 0);
      gpresDitCompositionInputSinkQuery = 0LL;
      goto LABEL_55;
    }
    ExDeleteResourceLite(gpresDitMouseInjectionFlush);
LABEL_51:
    ExFreePoolWithTag(gpresDitMouseInjectionFlush, 0);
    gpresDitMouseInjectionFlush = 0LL;
    goto LABEL_52;
  }
  v10->Header.WaitListHead.Flink = 0LL;
  LODWORD(v10->Header.WaitListHead.Blink) = 0;
  v10->Header.Lock = 1;
  KeInitializeEvent(v10 + 1, SynchronizationEvent, 0);
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v11,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0xFu,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids,
      gpHandleFlagsMutex);
  }
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = SGDGetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      gBaseLog,
      4u,
      0xEu,
      0x10u,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids,
      *(_QWORD *)(v14 + 16));
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = SGDGetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      gBaseLog,
      4u,
      0xEu,
      0x11u,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids,
      *(_QWORD *)(v17 + 8));
  }
  if ( InitDomainLocks() < 0 )
  {
LABEL_45:
    CleanupDomainLocks();
    goto LABEL_46;
  }
  EnterLeaveCritMitRitHandOffHazard::_spkSem = (PVOID)CreateKernelSemaphore(0, 0x7FFFFFFF);
  if ( !EnterLeaveCritMitRitHandOffHazard::_spkSem )
  {
    EnterLeaveCritMitRitHandOffHazard::UnInitialize();
    goto LABEL_45;
  }
  gRotationProcessLock = 0LL;
  v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v24,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0x12u,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
  }
  return 1LL;
}
