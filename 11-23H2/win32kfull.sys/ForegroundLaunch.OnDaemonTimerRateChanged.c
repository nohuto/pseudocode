/*
 * XREFs of ?OnDaemonTimerRateChanged@ForegroundLaunch@@YAXW4RitTimerRate@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1?$CAutoExclusiveCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
 *     ??B?$HmgLockResultBase@VMETA@@@@QEBA_NXZ
 *     LockProcessByClientId
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 */

void __fastcall ForegroundLaunch::OnDaemonTimerRateChanged(int a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rdi
  int v4; // r9d
  char v5; // dl
  char v6; // dl
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // r9d
  char v10; // dl
  __int64 v11; // [rsp+40h] [rbp-78h]
  __int64 v12; // [rsp+48h] [rbp-70h]
  __int64 v13; // [rsp+50h] [rbp-68h]
  PVOID Object; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-50h]
  __int64 v16; // [rsp+80h] [rbp-38h]
  PULONG_PTR v17; // [rsp+C8h] [rbp+10h] BYREF

  CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&v17, (struct _EX_PUSH_LOCK *)&qword_1C0365628);
  byte_1C035F1A4 = a1 != 2;
  if ( a1 == 2 )
  {
    v2 = &unk_1C0364268;
    v3 = 10LL;
    do
    {
      v4 = v2[2];
      if ( v4 == 4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 749);
        v4 = v2[2];
      }
      if ( *(_QWORD *)v2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v5 = 0;
        }
        if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v13) = v2[3];
          WPP_RECORDER_AND_TRACE_SF_Ddd(
            WPP_GLOBAL_Control->Logger,
            v5,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            v4,
            4u,
            2u,
            0x20u,
            (LPGUID)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
            *v2,
            v4,
            v13);
        }
        if ( v2[3] == 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v6 = 0;
          }
          if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v11) = *v2;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v6,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              4u,
              2u,
              0x21u,
              (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
              v11);
          }
          v15 = LockProcessByClientId(*(void **)v2, (PEPROCESS *)&Object);
          if ( HmgLockResultBase<META>::operator bool(&Object, v7, v8, v15) )
          {
            PsSetProcessPriorityByClass((__int64)Object, 0LL);
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v10 = 0;
            }
            if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v12) = v9;
              LODWORD(v11) = *v2;
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v10,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                gFullLog,
                4u,
                2u,
                0x22u,
                (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
                v11,
                v12);
            }
          }
          if ( Object )
          {
            ObfDereferenceObject(Object);
          }
        }
        *(_OWORD *)v2 = 0LL;
        v16 = 0LL;
        *((_QWORD *)v2 + 2) = 0LL;
      }
      v2 += 6;
      --v3;
    }
    while ( v3 );
  }
  NSInstrumentation::CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::~CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>(&v17);
}
