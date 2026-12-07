/*
 * XREFs of _anonymous_namespace_::ApplyForegroundPolicy
 * Callers:
 *     EditionApplyForegroundPolicyStartingApp
 * Callees:
 *     _anonymous_namespace_::CheckAllowForeground
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dD
 *     WPP_RECORDER_AND_TRACE_SF_sD
 */

int __fastcall anonymous_namespace_::ApplyForegroundPolicy(__int64 a1)
{
  char v2; // bl
  int v3; // ebp
  HANDLE ProcessId; // r14
  unsigned int v5; // ecx
  HANDLE *v6; // rdx
  __int64 v7; // rdi
  char v8; // dl
  int *v9; // rax
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // r8
  USHORT v12; // ax
  int v13; // edx
  char v14; // dl
  int *v15; // r9
  int v16; // eax
  char v17; // dl
  const char *v18; // rax
  int v20; // [rsp+20h] [rbp-78h]
  ULONG MessageFlags; // [rsp+28h] [rbp-70h]
  int v22; // [rsp+30h] [rbp-68h]
  int MessageGuid; // [rsp+38h] [rbp-60h]
  char v24[8]; // [rsp+40h] [rbp-58h]

  v2 = 1;
  v3 = 1;
  ProcessId = PsGetProcessId(*(PEPROCESS *)a1);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&qword_1C0365628, 0);
  v5 = 5;
  v6 = (HANDLE *)&unk_1C0364268;
  while ( *v6 != ProcessId )
  {
    ++v5;
    v6 += 3;
    if ( v5 >= 0xF )
    {
      goto LABEL_10;
    }
  }
  v7 = 3LL * v5;
  v3 = qword_1C03641F0[3 * v5 + 1];
  if ( (v3 & 0xFFFFFFFB) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 410);
  }
  if ( HIDWORD(qword_1C03641F0[v7 + 1]) )
  {
    LODWORD(qword_1C03641F0[v7 + 1]) = 0;
  }
  else
  {
    *(_OWORD *)&qword_1C03641F0[v7] = 0LL;
    qword_1C03641F0[v7 + 2] = 0LL;
  }
LABEL_10:
  ExReleasePushLockExclusiveEx((PULONG_PTR)&qword_1C0365628, 0);
  KeLeaveCriticalRegion();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dD(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (int)&WPP_RECORDER_INITIALIZED,
      v20,
      2u,
      0xEu,
      (LPGUID)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
      v3);
  }
  LODWORD(v9) = gdwPUDFlags;
  if ( (gdwPUDFlags & 0x8000000) != 0 )
  {
    if ( (unsigned int)IsImmersiveAppRestricted(a1) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v2 = 0;
      }
      v9 = &WPP_RECORDER_INITIALIZED;
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v12 = 16;
LABEL_26:
        *(_DWORD *)v24 = (_DWORD)ProcessId;
        LODWORD(v9) = WPP_RECORDER_AND_TRACE_SF_D(
                        v10->Logger,
                        v2,
                        v11,
                        gFullLog,
                        4u,
                        2u,
                        v12,
                        (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
                        *(_QWORD *)v24);
      }
    }
    else
    {
      v13 = *(_DWORD *)(a1 + 12);
      if ( (v13 & 0x40) != 0 )
      {
        if ( v3 == 2 )
        {
          if ( (v13 & 0x100) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 462);
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v2 = 0;
          }
          v9 = &WPP_RECORDER_INITIALIZED;
          v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v12 = 18;
            goto LABEL_26;
          }
        }
        else if ( v3 == 3 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v2 = 0;
          }
          v9 = &WPP_RECORDER_INITIALIZED;
          if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v24 = (_DWORD)ProcessId;
            LODWORD(v9) = WPP_RECORDER_AND_TRACE_SF_D(
                            WPP_GLOBAL_Control->Logger,
                            v2,
                            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                            gFullLog,
                            4u,
                            2u,
                            0x13u,
                            (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
                            *(_QWORD *)v24);
          }
          *(_DWORD *)(a1 + 12) |= 0x100u;
        }
        else
        {
          if ( v3 != 1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 481);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v14 = 0;
          }
          v15 = &WPP_RECORDER_INITIALIZED;
          if ( v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v24 = (_DWORD)ProcessId;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v14,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              4u,
              2u,
              0x14u,
              (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
              *(_QWORD *)v24);
            v15 = &WPP_RECORDER_INITIALIZED;
          }
          v16 = *(_DWORD *)(a1 + 12);
          if ( v16 < 0 )
          {
            *(_DWORD *)(a1 + 12) = v16 | 0x100;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v17 = 0;
          }
          if ( v17 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v24 = (_DWORD)ProcessId;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v17,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              4u,
              2u,
              0x15u,
              (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
              *(_QWORD *)v24);
          }
          if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 && anonymous_namespace_::CheckAllowForeground(*(_QWORD *)a1) )
          {
            *(_DWORD *)(a1 + 12) |= 0x100u;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v2 = 0;
          }
          v9 = &WPP_RECORDER_INITIALIZED;
          if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v18 = "given";
            if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
            {
              v18 = "NOT given";
            }
            LODWORD(v9) = WPP_RECORDER_AND_TRACE_SF_sD(
                            WPP_GLOBAL_Control->Logger,
                            v2,
                            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                            (__int64)v15,
                            v20,
                            MessageFlags,
                            v22,
                            MessageGuid,
                            v18);
          }
        }
      }
      else
      {
        if ( v3 != 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 449);
        }
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v2 = 0;
        }
        v9 = &WPP_RECORDER_INITIALIZED;
        v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v12 = 17;
          goto LABEL_26;
        }
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (LODWORD(v9) = WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v9 & 2) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v2 = 0;
    }
    if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v24 = (_DWORD)ProcessId;
      LODWORD(v9) = WPP_RECORDER_AND_TRACE_SF_D(
                      WPP_GLOBAL_Control->Logger,
                      v2,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      gFullLog,
                      4u,
                      2u,
                      0xFu,
                      (GUID *)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
                      *(_QWORD *)v24);
    }
  }
  return (int)v9;
}
