/*
 * XREFs of ?PushForegroundPolicy@ForegroundLaunch@@YAXPEAXUtagProcessLaunchPolicy@@@Z
 * Callers:
 *     EditionPushProcessLaunchForegroundPolicy
 * Callees:
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1?$CAutoExclusiveCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
 *     ??B?$HmgLockResultBase@VMETA@@@@QEBA_NXZ
 *     _anonymous_namespace_::RecordParentPidLegacyPolicy
 *     LockProcessByClientId
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_ddDs
 */

void __fastcall ForegroundLaunch::PushForegroundPolicy(void *a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // eax
  void **v5; // rcx
  unsigned int v6; // r13d
  char v7; // di
  char v8; // dl
  const char *v9; // rax
  int v10; // edx
  LONGLONG TimeQuadPart; // rax
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-49h]
  int v14; // [rsp+28h] [rbp-41h]
  int v15; // [rsp+30h] [rbp-39h]
  int v16; // [rsp+38h] [rbp-31h]
  __int64 v17; // [rsp+40h] [rbp-29h]
  PEPROCESS Process; // [rsp+60h] [rbp-9h] BYREF
  int v19; // [rsp+68h] [rbp-1h]
  __int128 v20; // [rsp+70h] [rbp+7h]
  LONGLONG v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+DCh] [rbp+73h]
  PULONG_PTR v23; // [rsp+E8h] [rbp+7Fh] BYREF

  v22 = HIDWORD(a2);
  v2 = a2;
  CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&v23, (struct _EX_PUSH_LOCK *)&qword_1C0365628);
  if ( v2 == 4 )
  {
    anonymous_namespace_::RecordParentPidLegacyPolicy((__int64)a1);
    goto LABEL_47;
  }
  if ( !v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 546);
  }
  v4 = 5;
  v5 = (void **)&unk_1C0364268;
  v6 = 15;
  v7 = 1;
  while ( !*v5 )
  {
    v6 = v4;
LABEL_9:
    ++v4;
    v5 += 3;
    if ( v4 >= 0xF )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v8 = 0;
      }
      if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v9 = "Table full";
        if ( v6 != 15 )
        {
          v9 = "Added";
        }
        WPP_RECORDER_AND_TRACE_SF_ddDs(
          WPP_GLOBAL_Control->Logger,
          v8,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)"Added",
          v13,
          v14,
          v15,
          v16,
          v2,
          v22,
          (char)a1,
          v9);
      }
      if ( v6 >= 0xF )
      {
        if ( v22 == 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v7 = 0;
          }
          if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v17) = (_DWORD)a1;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v7,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              3u,
              2u,
              0x1Bu,
              (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
              v17);
          }
        }
      }
      else
      {
        v19 = LockProcessByClientId(a1, &Process);
        if ( HmgLockResultBase<META>::operator bool(&Process, 0LL) && v22 == 1 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            LOBYTE(v10) = 1;
          }
          if ( (_BYTE)v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v17) = (_DWORD)a1;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v10,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              4u,
              2u,
              0x1Au,
              (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
              v17);
          }
          PsSetProcessPriorityByClass((__int64)Process, 1LL);
          v10 = 1;
        }
        *(_QWORD *)&v20 = a1;
        *((_QWORD *)&v20 + 1) = __PAIR64__(v10, v2);
        TimeQuadPart = PsGetProcessCreateTimeQuadPart(Process);
        v21 = TimeQuadPart;
        v12 = 3LL * v6;
        *(_OWORD *)&qword_1C03641F0[v12] = v20;
        qword_1C03641F0[v12 + 2] = TimeQuadPart;
        if ( Process )
        {
          ObfDereferenceObject(Process);
        }
      }
      goto LABEL_47;
    }
  }
  if ( *v5 != a1 )
  {
    goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v7 = 0;
  }
  if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      3u,
      2u,
      0x18u,
      (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
      (_DWORD)a1);
  }
LABEL_47:
  NSInstrumentation::CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::~CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>(&v23);
}
