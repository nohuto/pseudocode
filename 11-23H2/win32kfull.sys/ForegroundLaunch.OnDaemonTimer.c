/*
 * XREFs of ?OnDaemonTimer@ForegroundLaunch@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$HmgLockResultBase@VMETA@@@@QEBA_NXZ
 *     LockProcessByClientId
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 */

void __fastcall ForegroundLaunch::OnDaemonTimer(ForegroundLaunch *this)
{
  __int64 v1; // rsi
  _DWORD *v2; // rdi
  int v3; // r9d
  char v4; // dl
  char v5; // dl
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // r9d
  char v9; // dl
  __int64 v10; // [rsp+40h] [rbp-78h]
  __int64 v11; // [rsp+48h] [rbp-70h]
  __int64 v12; // [rsp+50h] [rbp-68h]
  PVOID Object; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+68h] [rbp-50h]
  __int64 v15; // [rsp+80h] [rbp-38h]

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&qword_1C0365628, 0);
  v1 = 10LL;
  v2 = &unk_1C0364268;
  do
  {
    v3 = v2[2];
    if ( v3 == 4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 689);
      v3 = v2[2];
    }
    if ( *(_QWORD *)v2 && *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL > *((_QWORD *)v2 + 2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v4 = 0;
      }
      if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v12) = v2[3];
        WPP_RECORDER_AND_TRACE_SF_Ddd(
          WPP_GLOBAL_Control->Logger,
          v4,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v3,
          4u,
          2u,
          0x1Du,
          (LPGUID)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
          *v2,
          v3,
          v12);
      }
      if ( v2[3] == 1 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v5 = 0;
        }
        if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v10) = *v2;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v5,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            4u,
            2u,
            0x1Eu,
            (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
            v10);
        }
        v14 = LockProcessByClientId(*(void **)v2, (PEPROCESS *)&Object);
        if ( HmgLockResultBase<META>::operator bool(&Object, v6, v7, v14) )
        {
          PsSetProcessPriorityByClass((__int64)Object, 0LL);
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v9 = 0;
          }
          if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v11) = v8;
            LODWORD(v10) = *v2;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v9,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              4u,
              2u,
              0x1Fu,
              (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
              v10,
              v11);
          }
        }
        if ( Object )
        {
          ObfDereferenceObject(Object);
        }
      }
      *(_OWORD *)v2 = 0LL;
      v15 = 0LL;
      *((_QWORD *)v2 + 2) = 0LL;
    }
    v2 += 6;
    --v1;
  }
  while ( v1 );
  ExReleasePushLockExclusiveEx((PULONG_PTR)&qword_1C0365628, 0);
  KeLeaveCriticalRegion();
}
