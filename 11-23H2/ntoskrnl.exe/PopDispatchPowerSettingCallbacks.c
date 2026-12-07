/*
 * XREFs of PopDispatchPowerSettingCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExReleaseFastMutex
 *     PopCallPowerSettingCallback
 *     PopDecrementPowerSettingPendingUpdates
 *     PopIncrementPowerSettingPendingUpdates
 *     PopUnregisterPowerSettingCallback
 */

__int64 PopDispatchPowerSettingCallbacks()
{
  __int64 v0; // rdi
  _DWORD *v1; // rbx
  __int64 v2; // r14
  __int64 *v3; // rsi
  __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 *v6; // rbp
  __int64 v7; // rdi
  char v9; // al
  _QWORD *v10; // rdx
  __int64 v11; // r8
  char v12; // cl
  _QWORD *v14; // rax

  PopIncrementPowerSettingPendingUpdates(0);
  PopDecrementPowerSettingPendingUpdates(1);
  v0 = dword_140C3D8AC;
  ExAcquireFastMutex(&PopSettingLock);
  v1 = PopPowerSettings;
  if ( PopPowerSettings != &PopPowerSettings )
  {
    v2 = v0;
    while ( 1 )
    {
      v3 = (__int64 *)(v1 + 4);
      v4 = (__int64 *)*((_QWORD *)v1 + 2);
      while ( v4 != v3 )
      {
        if ( *((_BYTE *)v4 + 104) )
        {
          v4 = (__int64 *)*v4;
        }
        else
        {
          *((_BYTE *)v4 + 104) = 1;
          v5 = *(_QWORD *)&v1[2 * v2 + 16];
          if ( v4[9] != v5 )
          {
            PopCallPowerSettingCallback(v4, v5);
          }
          v6 = (__int64 *)*v4;
          *((_BYTE *)v4 + 104) = 0;
          if ( *((_BYTE *)v4 + 33) || *((_BYTE *)v4 + 32) )
          {
            PopUnregisterPowerSettingCallback(v4);
          }
          v4 = v6;
        }
      }
      if ( (__int64 *)*v3 != v3 || v1[14] || v1[15] )
      {
        v7 = *(_QWORD *)v1;
      }
      else
      {
        v9 = 1;
        v10 = v1 + 16;
        v11 = 3LL;
        do
        {
          v12 = 0;
          if ( *v10++ == 0LL )
          {
            v12 = v9;
          }
          v9 = v12;
          --v11;
        }
        while ( v11 );
        v7 = *(_QWORD *)v1;
        if ( v12 )
        {
          if ( *(_DWORD **)(v7 + 8) != v1 || (v14 = (_QWORD *)*((_QWORD *)v1 + 1), (_DWORD *)*v14 != v1) )
          {
            __fastfail(3u);
          }
          *v14 = v7;
          *(_QWORD *)(v7 + 8) = v14;
          ExFreePoolWithTag(v1, 'teSP');
        }
      }
      if ( (PVOID *)v7 == &PopPowerSettings )
      {
        break;
      }
      v1 = (_DWORD *)v7;
    }
  }
  ExReleaseFastMutex(&PopSettingLock);
  return PopDecrementPowerSettingPendingUpdates(0);
}
