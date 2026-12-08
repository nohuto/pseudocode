/*
 * XREFs of RaWmiDispatchIrp
 * Callers:
 *     RaDriverSystemControlIrp
 * Callees:
 *     RaidAcquireAdapterRemoveLock
 *     RaidCompleteRequestEx
 *     RaidCompleteWmiIrp
 *     RaidReleaseAdapterRemoveLock
 *     RaUnitAcquireRemoveLock
 *     RaUnitReleaseRemoveLock
 *     RaWmiIrpNormalRequest
 *     RaWmiIrpRegisterRequest
 *     WPP_SF_d
 */

NTSTATUS __fastcall RaWmiDispatchIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned __int64 v3; // rbx
  __int64 v6; // r12
  __int64 v7; // r15
  int v8; // esi
  int v9; // eax
  unsigned int MinorFunction; // r9d
  int v11; // eax
  unsigned int v12; // ebp
  unsigned int v13; // r8d
  bool v15; // zf
  NTSTATUS v16; // ebx
  _QWORD v17[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int LowPart; // [rsp+30h] [rbp-28h]
  int v19; // [rsp+34h] [rbp-24h]
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // [rsp+38h] [rbp-20h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0LL;
  v19 = 0;
  v6 = 0LL;
  v7 = 0LL;
  if ( CurrentStackLocation->Parameters.WMI.ProviderId != a1 )
  {
    return RaidCompleteWmiIrp(a1, a2);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_ad50ae595d343b84980c7edcc7a41d05_Traceguids,
      CurrentStackLocation->MinorFunction);
  }
  v8 = **(_DWORD **)(a1 + 64);
  if ( v8 == 1094997074 )
  {
    v7 = *(_QWORD *)(a1 + 64);
    v9 = RaidAcquireAdapterRemoveLock(v7);
  }
  else
  {
    if ( v8 != 1431193940 )
    {
      goto LABEL_8;
    }
    v6 = *(_QWORD *)(a1 + 64);
    v9 = RaUnitAcquireRemoveLock(v6, (__int64)a2, 1);
  }
  if ( v9 < 0 )
  {
    v13 = v9;
    return RaidCompleteRequestEx(a2, 0, v13);
  }
LABEL_8:
  v17[0] = CurrentStackLocation->Parameters.Create.SecurityContext;
  v17[1] = CurrentStackLocation->Parameters.QueryDirectory.FileName;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction <= 5 )
  {
    if ( MinorFunction == 5
      || !CurrentStackLocation->MinorFunction
      || MinorFunction == 1
      || MinorFunction == 2
      || MinorFunction == 3 )
    {
      goto LABEL_38;
    }
    v15 = MinorFunction == 4;
  }
  else
  {
    if ( MinorFunction == 6 || MinorFunction == 7 )
    {
      goto LABEL_38;
    }
    if ( MinorFunction == 8 )
    {
      v11 = RaWmiIrpRegisterRequest(a1, (__int64)v17);
LABEL_13:
      a2->IoStatus.Status = v11;
      v12 = v11;
      if ( v11 >= 0 )
      {
        v3 = LowPart;
      }
      a2->IoStatus.Information = v3;
      if ( v8 == 1094997074 )
      {
        RaidReleaseAdapterRemoveLock(v7);
      }
      else if ( v8 == 1431193940 )
      {
        RaUnitReleaseRemoveLock(v6);
      }
      v13 = v12;
      return RaidCompleteRequestEx(a2, 0, v13);
    }
    v15 = MinorFunction == 9;
  }
  if ( v15 )
  {
LABEL_38:
    v11 = RaWmiIrpNormalRequest(a1, CurrentStackLocation->MinorFunction, (__int64)v17);
    goto LABEL_13;
  }
  v16 = RaidCompleteWmiIrp(a1, a2);
  if ( v8 == 1094997074 )
  {
    RaidReleaseAdapterRemoveLock(v7);
  }
  else if ( v8 == 1431193940 )
  {
    RaUnitReleaseRemoveLock(v6);
  }
  return v16;
}
