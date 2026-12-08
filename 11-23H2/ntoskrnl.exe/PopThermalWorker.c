/*
 * XREFs of PopThermalWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IofCallDriver
 *     KeBugCheckEx
 *     KeSetEvent
 *     KeSetTimer2
 *     PopAcquireRwLockExclusive
 *     PopCheckAndHandleThermalConditions
 *     PopCheckThermalPolicy
 *     PopDiagTraceActiveCooling
 *     PopDiagTracePassiveCooling
 *     PopDiagTraceThermalCoolingMode
 *     PopDiagTraceThermalZoneEnumeration
 *     PopDiagTraceThermalZoneThrottleDurationPerfTrack
 *     PopDiagTraceThermalZoneThrottlePerfTrack
 *     PopFireThermalWmiEvent
 *     PopInternalAddToDumpFile
 *     PopPrepareIoctl
 *     PopReleaseRwLock
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 */

void __fastcall PopThermalWorker(__int64 a1)
{
  ULONG v1; // esi
  _QWORD *v2; // r12
  IRP *v4; // r15
  struct _DEVICE_OBJECT *BugCheckParameter4; // rbx
  int Status; // eax
  char v7; // bp
  ULONG v8; // r14d
  char v9; // al
  char v10; // dl
  struct _IRP *v11; // r9
  char v12; // cl
  char v13; // al
  char v14; // cl
  __int64 v15; // rcx
  _EXT_SET_PARAMETERS_V0 *v16; // r9
  ULONG v17; // edx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v19; // al
  char v20; // r8
  __int64 v21; // rdx
  unsigned int v22; // r15d
  unsigned int v23; // r12d
  char v24; // cl
  char v25; // al
  char v26; // cl
  __int16 v27; // dx
  char v28; // al
  char v29; // cl
  unsigned int v30; // ecx
  unsigned int v31; // eax
  int v32; // ecx
  char v33; // al
  int v34; // eax
  int v35; // ecx
  int v36; // r12d
  char v37; // r15
  char v38; // al
  char v39; // al
  char v40; // al
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  char v45; // [rsp+30h] [rbp-58h]
  bool v46; // [rsp+31h] [rbp-57h] BYREF
  char v47; // [rsp+32h] [rbp-56h]
  int v48; // [rsp+34h] [rbp-54h] BYREF
  struct _DEVICE_OBJECT *v49; // [rsp+38h] [rbp-50h]
  IRP *v50; // [rsp+40h] [rbp-48h]
  __int128 v51; // [rsp+48h] [rbp-40h] BYREF

  v1 = 0;
  v2 = (_QWORD *)(a1 + 432);
  v45 = 0;
  v47 = 0;
  v51 = 0LL;
  v4 = *(IRP **)(a1 + 56);
  BugCheckParameter4 = *(struct _DEVICE_OBJECT **)(a1 + 48);
  v50 = v4;
  v49 = BugCheckParameter4;
  v46 = 0;
  v48 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)(a1 + 432));
  if ( *(_BYTE *)(a1 + 66) )
  {
    *(_BYTE *)(a1 + 64) = 0;
    goto LABEL_64;
  }
  Status = v4->IoStatus.Status;
  v7 = 1;
  v8 = 4;
  if ( Status < 0 )
  {
    if ( Status == -1073741667 || Status == -1073741536 )
    {
      goto LABEL_7;
    }
    if ( *(_BYTE *)(a1 + 64) == 7 )
    {
      *(_BYTE *)(a1 + 64) = 1;
      goto LABEL_7;
    }
    *(_BYTE *)(a1 + 64) = 5;
LABEL_64:
    KeSetEvent((PRKEVENT)(a1 + 448), 0, 0);
    goto LABEL_26;
  }
  if ( *(_BYTE *)(a1 + 64) == 1 )
  {
    v19 = *(_BYTE *)(a1 + 65);
    *(_QWORD *)(a1 + 240) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( (v19 & 2) == 0 )
    {
      *(_BYTE *)(a1 + 65) = v19 | 2;
      PopDiagTraceThermalZoneEnumeration(a1);
    }
    PopCheckThermalPolicy(a1, *(__int64 *)&SharedUserData.InterruptTime.LowPart, (char *)&v46, &v48);
    KeSetEvent((PRKEVENT)(a1 + 472), 0, 0);
    v20 = v46;
    goto LABEL_33;
  }
  if ( *(_BYTE *)(a1 + 64) != 2 )
  {
    switch ( *(_BYTE *)(a1 + 64) )
    {
      case 3:
        *(_BYTE *)(a1 + 69) = *(_BYTE *)(a1 + 70);
LABEL_7:
        v9 = 0;
        goto LABEL_8;
      case 4:
        *(_DWORD *)(a1 + 80) = *(_DWORD *)(a1 + 84);
        goto LABEL_7;
      case 6:
        *(_BYTE *)(a1 + 505) = *(_BYTE *)(a1 + 144);
        *(_BYTE *)(a1 + 64) = 10;
        goto LABEL_7;
      case 7:
        *(_BYTE *)(a1 + 228) = 1;
        *(_BYTE *)(a1 + 64) = 8;
        break;
      case 8:
        break;
      case 0xA:
        *(_BYTE *)(a1 + 64) = 7;
        goto LABEL_7;
      default:
        PopInternalAddToDumpFile((__int64)v4, 0xD0u, (__int64)BugCheckParameter4);
        KeBugCheckEx(0xA0u, 0x500uLL, 5uLL, (ULONG_PTR)v4, (ULONG_PTR)BugCheckParameter4);
    }
    v30 = *(_DWORD *)(a1 + 216);
    v20 = v30 < 0x64;
    v31 = *(_DWORD *)(a1 + 80) - v30;
    v46 = v30 < 0x64;
    v32 = 5 * v31;
    v33 = *(_BYTE *)(a1 + 65);
    v48 = 2 * v32;
    if ( (v33 & 2) == 0 )
    {
      *(_BYTE *)(a1 + 65) = v33 | 2;
      PopDiagTraceThermalZoneEnumeration(a1);
      v20 = v46;
    }
LABEL_33:
    v21 = *(unsigned __int8 *)(a1 + 69);
    v22 = *(_DWORD *)(a1 + 220);
    v23 = *(unsigned __int8 *)(a1 + 144);
    if ( v22 == (_DWORD)v21 )
    {
      v24 = *(_BYTE *)(a1 + 65);
      v25 = v24 & 4;
      if ( v22 < v23 )
      {
        if ( v25 )
        {
          goto LABEL_36;
        }
      }
      else if ( !v25 )
      {
        goto LABEL_36;
      }
    }
    *(_BYTE *)(a1 + 70) = *(_BYTE *)(a1 + 220);
    PopThermalUpdateActiveTimeTracking(a1 + 504, v21);
    v28 = *(_BYTE *)(a1 + 65);
    v45 = 1;
    if ( v22 < v23 )
    {
      if ( (v28 & 4) == 0 )
      {
        PopDiagTraceActiveCooling(a1 + 112, (__int64)BugCheckParameter4, 1, 0);
        PopDiagTraceActiveCooling(a1 + 112, (__int64)BugCheckParameter4, 1, 1u);
        *(_QWORD *)(a1 + 248) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
    }
    else if ( (v28 & 4) != 0 )
    {
      PopDiagTraceActiveCooling(a1 + 112, (__int64)BugCheckParameter4, 0, 0);
      PopDiagTraceActiveCooling(a1 + 112, (__int64)BugCheckParameter4, 0, 1u);
    }
    v29 = *(_BYTE *)(a1 + 65);
    v20 = v46;
    if ( v22 < v23 )
    {
      v24 = v29 | 4;
    }
    else
    {
      v24 = v29 & 0xFB;
    }
    *(_BYTE *)(a1 + 65) = v24;
LABEL_36:
    if ( *(_DWORD *)(a1 + 216) == *(_DWORD *)(a1 + 80) )
    {
      v26 = v24 & 1;
      if ( v20 )
      {
        if ( v26 )
        {
          goto LABEL_39;
        }
      }
      else if ( !v26 )
      {
LABEL_39:
        PopCheckAndHandleThermalConditions(a1);
        v9 = v45;
        v2 = (_QWORD *)(a1 + 432);
        BugCheckParameter4 = v49;
        v4 = v50;
        goto LABEL_8;
      }
    }
    else
    {
      PopThermalUpdatePassiveTimeTracking(a1 + 504, *(_BYTE *)(a1 + 80));
      v34 = *(_DWORD *)(a1 + 216);
      v35 = *(_DWORD *)(a1 + 128);
      v47 = 1;
      *(_DWORD *)(a1 + 84) = v34;
      PopDiagTraceThermalZoneThrottlePerfTrack(v35, 100 - v34, (__int64)BugCheckParameter4);
      v20 = v46;
    }
    v36 = v48;
    PopDiagTracePassiveCooling(a1 + 112, (__int64)v49, v20, v48, 0);
    v37 = v46;
    v38 = *(_BYTE *)(a1 + 65);
    if ( v46 )
    {
      if ( (v38 & 1) == 0 )
      {
        PopDiagTracePassiveCooling(a1 + 112, (__int64)v49, 1, v36, 1u);
        *(_QWORD *)(a1 + 256) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
    }
    else if ( (v38 & 1) != 0 )
    {
      PopDiagTracePassiveCooling(a1 + 112, (__int64)v49, 0, v36, 1u);
      PopDiagTraceThermalZoneThrottleDurationPerfTrack(
        (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 256)) / 0x2710uLL,
        (__int64)v49);
    }
    v39 = *(_BYTE *)(a1 + 65);
    if ( v37 )
    {
      v40 = v39 | 1;
    }
    else
    {
      v40 = v39 & 0xFE;
    }
    *(_BYTE *)(a1 + 65) = v40;
    goto LABEL_39;
  }
  v27 = *(unsigned __int8 *)(a1 + 68);
  *(_BYTE *)(a1 + 67) = v27;
  PopDiagTraceThermalCoolingMode((__int64)BugCheckParameter4, v27);
  if ( WmiThermalPolicyEventEnabled )
  {
    PopFireThermalWmiEvent(*(_BYTE *)(a1 + 67));
  }
  v9 = 1;
LABEL_8:
  v10 = v47;
  v11 = (struct _IRP *)(a1 + 70);
  v12 = v9;
  if ( *(_BYTE *)(a1 + 69) != *(_BYTE *)(a1 + 70) )
  {
    v12 = 1;
  }
  v13 = *(_BYTE *)(a1 + 64);
  if ( *(_DWORD *)(a1 + 80) != *(_DWORD *)(a1 + 84) )
  {
    v10 = 1;
  }
  switch ( v13 )
  {
    case 6:
      goto LABEL_23;
    case 10:
      v8 = 16;
      v11 = (struct _IRP *)(a1 + 1040);
      v7 = 0;
      v17 = 2703512;
      v1 = 16;
      goto LABEL_25;
    case 7:
LABEL_59:
      v11 = (struct _IRP *)(a1 + 204);
      v17 = 2703508;
      *(_DWORD *)(a1 + 204) = 1;
      v7 = 0;
      v1 = 24;
      goto LABEL_24;
  }
  if ( v12 )
  {
    *(_BYTE *)(a1 + 64) = 3;
    v17 = 2719880;
    goto LABEL_25;
  }
  if ( v10 )
  {
    *(_BYTE *)(a1 + 64) = 4;
    v11 = (struct _IRP *)(a1 + 84);
    v17 = 2719884;
    goto LABEL_25;
  }
  v14 = PopCoolingMode;
  if ( *(unsigned __int8 *)(a1 + 67) != PopCoolingMode )
  {
    v11 = (struct _IRP *)(a1 + 68);
    *(_BYTE *)(a1 + 64) = 2;
    *(_BYTE *)(a1 + 68) = v14;
    v17 = 2719876;
    v8 = 1;
    goto LABEL_25;
  }
  if ( *(_BYTE *)(a1 + 228) )
  {
    *(_BYTE *)(a1 + 64) = 8;
    *(_BYTE *)(a1 + 208) = 1;
    goto LABEL_59;
  }
  v15 = 0LL;
  *(_BYTE *)(a1 + 64) = 1;
  if ( (*(_BYTE *)(a1 + 65) & 1) != 0 )
  {
    v41 = *(unsigned int *)(a1 + 104);
    if ( (_DWORD)v41 )
    {
      v42 = *(_QWORD *)(a1 + 96) + v41;
      if ( v42 <= *(__int64 *)&SharedUserData.InterruptTime.LowPart )
      {
        *(_DWORD *)(a1 + 112) = 0;
      }
      else
      {
        v15 = v42;
      }
    }
  }
  v16 = 0LL;
  if ( PopThermalPollingMode )
  {
    v43 = *(unsigned int *)(a1 + 232);
    if ( (_DWORD)v43 )
    {
      v44 = *(_QWORD *)(a1 + 240) + v43;
      if ( v44 <= *(__int64 *)&SharedUserData.InterruptTime.LowPart )
      {
        *(_DWORD *)(a1 + 112) = 0;
        v15 = 0LL;
      }
      else if ( !v15 || v15 >= v44 )
      {
        v15 = v44;
      }
    }
    if ( !PopThermalPollingWakesAllowed )
    {
      *((_QWORD *)&v51 + 1) = -1LL;
      v16 = (_EXT_SET_PARAMETERS_V0 *)&v51;
    }
  }
  if ( v15 )
  {
    KeSetTimer2(a1 + 296, *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v15, 0LL, v16);
  }
LABEL_23:
  v1 = 92;
  v11 = (struct _IRP *)(a1 + 112);
  v17 = 2703488;
LABEL_24:
  v8 = v1;
LABEL_25:
  PopPrepareIoctl(*(IRP **)(a1 + 56), v17, v7, v11, v8, v1);
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PopThermalIrpComplete;
  CurrentStackLocation[-1].Context = (PVOID)a1;
  CurrentStackLocation[-1].Control = -32;
  IofCallDriver(BugCheckParameter4, v4);
LABEL_26:
  PopReleaseRwLock(v2);
}
