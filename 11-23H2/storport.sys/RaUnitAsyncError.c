/*
 * XREFs of RaUnitAsyncError
 * Callers:
 *     RaidUnitCompleteRequest
 * Callees:
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     IsZonedWriteRequest
 *     RaidCompleteRequestEx
 *     RaidLogRequestComplete
 *     RaidSrbStatusToNtStatus
 *     RaidUnitHandleSpecialErrorConditions
 *     RaidUnitProcessBusyRequest
 *     RaidUnitReleaseIrp
 *     RiDisableDeviceQueueFastPath
 *     WPP_SF_qdq
 *     WPP_SF_qqD
 */

char __fastcall RaUnitAsyncError(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _IRP *v3; // rbp
  char v6; // r11
  char v7; // r15
  char *v8; // rsi
  unsigned int v9; // r10d
  unsigned int v10; // r9d
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  _LARGE_INTEGER ByteOffset; // r14
  unsigned int v20; // eax
  __int64 v21; // rdx
  char v22; // r8
  unsigned __int64 v24; // rcx
  __int64 v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+28h] [rbp-40h]
  int v27; // [rsp+78h] [rbp+10h]
  unsigned int v28; // [rsp+80h] [rbp+18h]
  __int64 v29; // [rsp+88h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 168);
  v3 = *(_IRP **)(a2 + 160);
  v29 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( *(_BYTE *)(v2 + 2) == 40 )
  {
    v27 = *(_DWORD *)(v2 + 24);
    v28 = *(_DWORD *)(v2 + 60);
    v29 = *(_QWORD *)(a2 + 168);
    if ( !*(_DWORD *)(v2 + 20) )
    {
      v9 = *(_DWORD *)(v2 + 56);
      v10 = 0;
      if ( v9 )
      {
        while ( 1 )
        {
          v11 = *(unsigned int *)(v2 + 4LL * v10 + 120);
          if ( (unsigned int)v11 >= 0x80 )
          {
            v12 = *(unsigned int *)(v2 + 16);
            if ( (unsigned int)v11 <= (unsigned int)v12 )
            {
              break;
            }
          }
LABEL_11:
          if ( ++v10 >= v9 )
          {
            goto LABEL_18;
          }
        }
        v13 = (unsigned int)v11;
        v14 = *(_DWORD *)(v11 + v2) - 64;
        if ( !v14 )
        {
          goto LABEL_9;
        }
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 == 1 )
          {
LABEL_9:
            if ( v13 + 40 <= v12 )
            {
              v8 = (char *)(v13 + v2 + 8);
              goto LABEL_17;
            }
          }
        }
        else if ( v13 + 56 <= v12 )
        {
          v6 = 1;
          v8 = (char *)(v13 + v2 + 8);
          v7 = *v8;
        }
        if ( v6 )
        {
          goto LABEL_18;
        }
        goto LABEL_11;
      }
    }
  }
  else
  {
    v8 = (char *)(v2 + 4);
    v27 = *(_DWORD *)(v2 + 12);
    v28 = *(_DWORD *)(v2 + 16);
LABEL_17:
    v7 = *v8;
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x36u,
      (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
      a1,
      v2,
      *(_BYTE *)(v2 + 3) & 0x3F);
  }
  v16 = *(_BYTE *)(v2 + 3) & 0x3F;
  if ( v16 != 5 && ((v7 - 8) & 0xDF) != 0 && v16 != 37 || IsZonedWriteRequest(a1, 0LL, a2, 0LL) )
  {
    goto LABEL_40;
  }
  if ( (*(_BYTE *)(v2 + 3) & 0x3F) == 5 || ((v7 - 8) & 0xDF) == 0 )
  {
    ++*(_DWORD *)(a1 + 2200);
  }
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  if ( *(_BYTE *)(a1 + 3280) && (g_QosFlags & 1) == 0
    || (v20 = *(_DWORD *)(a1 + 1848), ByteOffset.LowPart >= v20) && v20 && (*(_BYTE *)(v2 + 3) & 0x3F) != 0x25 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      LODWORD(v25) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      WPP_SF_qdq(WPP_GLOBAL_Control->Logger, 0x38u, v17, a1, v25, v2);
    }
    *(_BYTE *)(v2 + 3) = 4;
    if ( v7 == 8 )
    {
      *v8 = 40;
    }
LABEL_40:
    if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage()
      && v29
      && IsUniqueTaggingEnabled(*(_QWORD *)(a1 + 24)) )
    {
      *(_DWORD *)(v21 + 44) = 0;
    }
    if ( (v27 & 0x100) == 0 && !*(_BYTE *)(a1 + 692) )
    {
      *(_BYTE *)(a1 + 692) = 1;
      RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)(a1 + 656));
      *(_BYTE *)(v2 + 3) |= 0x40u;
    }
    RaidUnitHandleSpecialErrorConditions(a1, a2);
    v22 = 63;
    if ( (*(_BYTE *)(v2 + 3) & 0x3F) == 5 || ((v7 - 8) & 0xDF) == 0 )
    {
      v3->IoStatus.Status = -1073741661;
    }
    else
    {
      v3->IoStatus.Status = RaidSrbStatusToNtStatus(*(_BYTE *)(v2 + 3));
    }
    v24 = v28;
    if ( ((unsigned __int8)v22 & *(_BYTE *)(v2 + 3)) != 18 )
    {
      v24 = 0LL;
    }
    v3->IoStatus.Information = v24;
    RaidUnitReleaseIrp(v3);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LODWORD(v26) = v3->IoStatus.Status;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x39u,
        (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
        a1,
        v3,
        v26);
    }
    if ( (qword_1C0093468 & 0x10) != 0 )
    {
      RaidLogRequestComplete(*(_QWORD *)(a1 + 24), (__int64)v3, v2);
    }
    RaidCompleteRequestEx(v3, 0, v3->IoStatus.Status);
    return 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v25) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    WPP_SF_qdq(WPP_GLOBAL_Control->Logger, 0x37u, v17, a1, v25, v2);
  }
  CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = ByteOffset.QuadPart + 1;
  RaidUnitProcessBusyRequest(a1, a2, v8);
  return 0;
}
