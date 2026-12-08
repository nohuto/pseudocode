/*
 * XREFs of PopSetPowerSettingValue
 * Callers:
 *     NtPowerInformation
 *     PopInitilizeAcDcSettings
 *     PopScanIdleList
 *     PopSetNewPolicyValue
 *     PopSetPowerSettingValueAcDc
 *     PopSetSessionDisplayStatus
 *     PopSetSessionUserStatus
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutex
 *     memmove
 *     PopArePowerSettingsEqual
 *     PopDecrementPowerSettingPendingUpdates
 *     PopFindPowerSettingConfiguration
 *     PopGetListHead
 *     PopIncrementPowerSettingPendingUpdates
 *     PopSetNotificationWork
 *     PopStateIsSessionSpecific
 *     PopValidatePowerSettingData
 *     PoRegisterPowerSettingCallback
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopSetPowerSettingValue(GUID *a1, int a2, int a3, unsigned int a4, void *Src)
{
  size_t v5; // r13
  bool v6; // bp
  GUID *v8; // r12
  __int64 v9; // r14
  void *v10; // r15
  PVOID *v11; // rbx
  _DWORD *v12; // rbp
  __int64 v13; // rax
  __int64 *v14; // rsi
  char v15; // r12
  __int64 i; // r15
  bool v17; // zf
  unsigned int v18; // edi
  _DWORD *v19; // rax
  char v20; // si
  signed __int32 v21; // eax
  PVOID *j; // rax
  PVOID *Pool2; // rax
  PVOID *ListHead; // rax
  __int64 *v26; // r8
  PVOID *v27; // r10
  __int64 *v28; // rcx
  __int64 *v29; // r9
  __int64 v30; // rdx
  __int64 **v31; // rax
  __int64 **v32; // rdx
  __int64 *v33; // rdx
  PVOID **v34; // rax
  char IsSessionSpecific; // [rsp+40h] [rbp-68h]
  char v36; // [rsp+41h] [rbp-67h]
  char v37; // [rsp+42h] [rbp-66h]
  _DWORD *P; // [rsp+50h] [rbp-58h]
  PVOID *PowerSettingConfiguration; // [rsp+60h] [rbp-48h]

  v5 = a4;
  v6 = 0;
  v36 = 0;
  v8 = a1;
  v9 = 0LL;
  v37 = 0;
  P = ExAllocatePool2(POOL_FLAG_PAGED, a4, 'teSP');
  v10 = P;
  if ( !P )
  {
    return 3221225626LL;
  }
  PopIncrementPowerSettingPendingUpdates(0);
  memmove(P, Src, (unsigned int)v5);
  PopValidatePowerSettingData(v8, v5, P);
  IsSessionSpecific = PopStateIsSessionSpecific(v8);
  ExAcquireFastMutex(&PopSettingLock);
  PowerSettingConfiguration = PopFindPowerSettingConfiguration(v8, a2);
  v11 = PowerSettingConfiguration;
  if ( !PowerSettingConfiguration )
  {
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'teSP');
    PowerSettingConfiguration = Pool2;
    v11 = Pool2;
    if ( !Pool2 )
    {
      v18 = -1073741670;
      v20 = 0;
      goto LABEL_24;
    }
    *((GUID *)Pool2 + 2) = *v8;
    ListHead = PopGetListHead(v8);
    v26 = (__int64 *)(v11 + 2);
    v27 = ListHead;
    v11[3] = v11 + 2;
    v11[2] = v11 + 2;
    if ( !IsSessionSpecific )
    {
      v28 = (__int64 *)PopRegisteredPowerSettingCallbacks;
      while ( v28 != &PopRegisteredPowerSettingCallbacks )
      {
        v29 = v28;
        v28 = (__int64 *)*v28;
        v30 = *(__int64 *)((char *)v29 + 36) - *(_QWORD *)&v8->Data1;
        if ( !v30 )
        {
          v30 = *(__int64 *)((char *)v29 + 44) - *(_QWORD *)v8->Data4;
        }
        if ( !v30 )
        {
          v31 = (__int64 **)v28[1];
          if ( *v31 != v28 )
          {
            goto LABEL_62;
          }
          v32 = (__int64 **)v31[1];
          if ( *v32 != (__int64 *)v31 )
          {
            goto LABEL_62;
          }
          v28[1] = (__int64)v32;
          *v32 = v28;
          v33 = (__int64 *)v11[3];
          if ( (__int64 *)*v33 != v26 )
          {
            goto LABEL_62;
          }
          *v31 = v26;
          v31[1] = v33;
          *v33 = (__int64)v31;
          v11[3] = v31;
        }
      }
      a2 = -1;
    }
    *((_DWORD *)v11 + 12) = a2;
    v34 = (PVOID **)v27[1];
    if ( *v34 != v27 )
    {
LABEL_62:
      __fastfail(3u);
    }
    v11[1] = v34;
    *v11 = v27;
    *v34 = v11;
    v27[1] = v11;
    v36 = 1;
    if ( PopPopPowerSettingSetChangeNotification.Data[1] || PopPopPowerSettingSetChangeNotification.Data[0] )
    {
      v37 = 1;
    }
  }
  v12 = v11[a3 + 8];
  if ( PopArePowerSettingsEqual((__int64)v12, P, v5) )
  {
    v6 = 0;
    v18 = 0;
  }
  else
  {
    v13 = a3;
    v14 = (__int64 *)(v11 + 8);
    v15 = 0;
    for ( i = 0LL; i < 3; ++i )
    {
      if ( i != v13 )
      {
        if ( !v9 )
        {
          v17 = !PopArePowerSettingsEqual(*v14, P, v5);
          v13 = a3;
          if ( !v17 )
          {
            v9 = *v14;
            ++*(_DWORD *)*v14;
          }
        }
        if ( (_DWORD *)*v14 == v12 )
        {
          v15 = 1;
        }
      }
      ++v14;
    }
    v18 = 0;
    if ( v9 )
    {
      v10 = P;
      v20 = 1;
    }
    else
    {
      v19 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v5 + 12), 'teSP');
      v9 = (__int64)v19;
      if ( !v19 )
      {
        v6 = 0;
        v18 = -1073741670;
        v10 = P;
        v8 = a1;
        v20 = 0;
        goto LABEL_24;
      }
      v20 = 1;
      v19[1] = v5;
      *v19 = 1;
      do
      {
        v21 = _InterlockedIncrement(&PopPowerSettingChangeStamp);
      }
      while ( !v21 );
      v10 = P;
      *(_DWORD *)(v9 + 8) = v21;
      memmove((void *)(v9 + 12), P, v5);
    }
    if ( v12 )
    {
      if ( !v15 )
      {
        for ( j = (PVOID *)PowerSettingConfiguration[2]; j != PowerSettingConfiguration + 2; j = (PVOID *)*j )
        {
          if ( j[9] == v12 )
          {
            j[9] = 0LL;
          }
        }
      }
      v17 = (*v12)-- == 1;
      if ( v17 )
      {
        ExFreePoolWithTag(v12, 'teSP');
      }
    }
    v6 = 0;
    PowerSettingConfiguration[a3 + 8] = (PVOID)v9;
    if ( dword_140C3D8AC == a3 )
    {
      v6 = IsSessionSpecific == 0;
    }
    if ( *((_DWORD *)PowerSettingConfiguration + 14) || *((_DWORD *)PowerSettingConfiguration + 15) )
    {
      v8 = a1;
      *((_DWORD *)PowerSettingConfiguration + 13) |= 1u;
      goto LABEL_24;
    }
    v8 = a1;
  }
  v20 = 0;
LABEL_24:
  ExReleaseFastMutex(&PopSettingLock);
  if ( v36 )
  {
    PoRegisterPowerSettingCallback(0LL, v8, (PPOWER_SETTING_CALLBACK)PopTracePowerSettingChange, 0LL, 0LL);
  }
  ExFreePoolWithTag(v10, 'teSP');
  if ( (unsigned int)PopOsInitPhase >= 3 )
  {
    if ( v37 )
    {
      ZwUpdateWnfStateData(&PopPopPowerSettingSetChangeNotification, 0LL, 0, 0LL, 0LL, 0, 0);
    }
    if ( v6 )
    {
      PopIncrementPowerSettingPendingUpdates(1);
      PopSetNotificationWork(0x20u);
    }
    if ( v20 )
    {
      PopSetNotificationWork(0x80u);
    }
  }
  PopDecrementPowerSettingPendingUpdates(0);
  return v18;
}
