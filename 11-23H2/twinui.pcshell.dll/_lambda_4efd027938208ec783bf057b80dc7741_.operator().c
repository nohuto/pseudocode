/*
 * XREFs of _lambda_4efd027938208ec783bf057b80dc7741_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4efd027938208ec783bf057b80dc7741___::Run
 * Callees:
 *     ??$ApplicationResumedButStillActivating@PEBGI_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG$$QEAI$$QEA_N@Z
 *     ??$ApplicationStateChanged@PEBGPEBGPEBGPEBG_NAEB_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG000$$QEA_NAEB_N@Z
 *     ??$ApplicationTerminatedWhileActivating@PEBGPEBGI_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG0$$QEAI$$QEA_N@Z
 *     ??$RelaunchInputAppAfterTerminationRejected@I_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI$$QEA_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?ClearCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?HideAllInputViews@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?InputAppSuspended@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?InputAppSuspending@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?OnInputAppResumed@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?OnInputAppTerminated@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 *     ?SetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXPEBG@Z
 *     _anonymous_namespace_::StringifyApplicationState
 *     _anonymous_namespace_::StringifyStateChange
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall lambda_4efd027938208ec783bf057b80dc7741_::operator()(__int64 a1)
{
  char v2; // di
  __int64 v3; // rcx
  __int64 v4; // rdx
  const wchar_t *v5; // rax
  bool v6; // cf
  __int64 v7; // rdx
  int v8; // r8d
  const wchar_t *v9; // rax
  int v10; // ecx
  const wchar_t *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v19[2]; // [rsp+40h] [rbp-10h] BYREF
  char v20; // [rsp+78h] [rbp+28h] BYREF
  const wchar_t *v21; // [rsp+80h] [rbp+30h] BYREF
  __int64 v22; // [rsp+88h] [rbp+38h] BYREF

  if ( !TouchKeyboardExperienceManager::IsSessionShuttingDown() )
  {
    v2 = 1;
    if ( *(_DWORD *)(a1 + 32) != 8 )
    {
      goto LABEL_12;
    }
    if ( !*(_BYTE *)(a1 + 36) )
    {
      goto LABEL_12;
    }
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 376LL);
    if ( !v3 )
    {
      goto LABEL_12;
    }
    v4 = a1;
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    {
      v4 = *(_QWORD *)a1;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, const wchar_t **))(*(_QWORD *)v3 + 56LL))(v3, v4, &v21) >= 0
      && (_DWORD)v21 == 1 )
    {
      v20 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 1013LL);
      LODWORD(v22) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 1004LL);
      v5 = anonymous_namespace_::StringifyApplicationState(1);
      v6 = *(_QWORD *)(a1 + 24) < 8uLL;
      v17 = (__int64)v5;
      if ( !v6 )
      {
        a1 = *(_QWORD *)a1;
      }
      v18 = a1;
      TouchKeyboardExperienceTelemetryLogger::ApplicationTerminatedWhileActivating<unsigned short const *,unsigned short const *,unsigned int,bool>(
        &v18,
        &v17,
        (int *)&v22,
        &v20);
    }
    else
    {
LABEL_12:
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(*(_QWORD *)(a1 + 40) + 576LL), v19);
      v7 = *(_QWORD *)(a1 + 40);
      switch ( *(_DWORD *)(a1 + 32) )
      {
        case 1:
          *(_DWORD *)(v7 + 564) = 1;
          break;
        case 2:
          *(_DWORD *)(v7 + 564) = 2;
          break;
        case 4:
          *(_DWORD *)(v7 + 564) = 3;
          break;
        case 8:
          *(_DWORD *)(v7 + 564) = 4;
          break;
      }
      v20 = *(_BYTE *)(v7 + 1013);
      v21 = anonymous_namespace_::StringifyApplicationState(*(_DWORD *)(*(_QWORD *)(a1 + 40) + 564LL));
      v9 = anonymous_namespace_::StringifyApplicationState(v8);
      v10 = *(_DWORD *)(a1 + 32);
      v22 = (__int64)v9;
      v11 = anonymous_namespace_::StringifyStateChange(v10);
      v6 = *(_QWORD *)(a1 + 24) < 8uLL;
      v18 = (__int64)v11;
      v12 = a1;
      if ( !v6 )
      {
        v12 = *(_QWORD *)a1;
      }
      v17 = v12;
      TouchKeyboardExperienceTelemetryLogger::ApplicationStateChanged<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,bool,bool const &>(
        &v17,
        &v18,
        &v22,
        (__int64 *)&v21,
        &v20,
        (char *)(a1 + 36));
      *(_BYTE *)(*(_QWORD *)(a1 + 40) + 568LL) = 0;
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v19);
      v14 = *(_DWORD *)(a1 + 32);
      switch ( v14 )
      {
        case 1:
          v15 = (unsigned __int16 *)a1;
          if ( *(_QWORD *)(a1 + 24) >= 8uLL )
          {
            v15 = *(unsigned __int16 **)a1;
          }
          TouchKeyboardExperienceManager::SetCurrentInputAppId(*(TouchKeyboardExperienceManager **)(a1 + 40), v15);
          KeyboardHosting::TabTipAdapter::OnInputAppResumed(*(KeyboardHosting::TabTipAdapter **)(*(_QWORD *)(a1 + 40)
                                                                                               + 584LL));
          if ( *(_BYTE *)(*(_QWORD *)(a1 + 40) + 1012LL) )
          {
            v20 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 1013LL);
            v6 = *(_QWORD *)(a1 + 24) < 8uLL;
            LODWORD(v21) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 1004LL);
            if ( !v6 )
            {
              a1 = *(_QWORD *)a1;
            }
            v22 = a1;
            TouchKeyboardExperienceTelemetryLogger::ApplicationResumedButStillActivating<unsigned short const *,unsigned int,bool>(
              &v22,
              &v21,
              &v20);
          }
          break;
        case 8:
          TouchKeyboardExperienceManager::ClearCurrentInputAppId(*(_RTL_CRITICAL_SECTION **)(a1 + 40));
          KeyboardHosting::TabTipAdapter::OnInputAppTerminated(*(KeyboardHosting::TabTipAdapter **)(*(_QWORD *)(a1 + 40)
                                                                                                  + 584LL));
          if ( *(_BYTE *)(*(_QWORD *)(a1 + 40) + 1013LL)
            || *(int *)(*(_QWORD *)(a1 + 40) + 1008LL) < 0
            || *(_DWORD *)(*(_QWORD *)(a1 + 40) + 1004LL) >= 0xAu )
          {
            v2 = 0;
          }
          if ( v2 )
          {
            TouchKeyboardExperienceManager::RelaunchAfterMilliseconds(
              *(TouchKeyboardExperienceManager **)(a1 + 40),
              1000LL);
          }
          else
          {
            v20 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 1013LL);
            LODWORD(v21) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 1004LL);
            TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTerminationRejected<unsigned int,bool>(
              (int *)&v21,
              &v20);
          }
          break;
        case 2:
          TouchKeyboardExperienceManager::HideAllInputViews(*(RTL_SRWLOCK **)(a1 + 40));
          TouchKeyboardExperienceTelemetryLogger::InputAppSuspending(v16);
          break;
        case 4:
          TouchKeyboardExperienceTelemetryLogger::InputAppSuspended(v13);
          break;
      }
    }
  }
}
