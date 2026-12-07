/*
 * XREFs of NtfsFsdDispatchSwitch
 * Callers:
 *     NtfsFsdDispatch
 *     NtfsFsdDispatchWait
 * Callees:
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonDeviceControl
 *     NtfsCommonDispatchOnNewStack
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall NtfsFsdDispatchSwitch(_LIST_ENTRY *a1, PIRP Irp, char a3)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v8; // r14
  _LIST_ENTRY *v9; // rcx
  unsigned int Ea; // ebx
  _LIST_ENTRY *v11; // rsi
  unsigned int Information; // eax
  unsigned __int64 v14; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-E0h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-C0h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v24; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v26; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v27; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v28; // [rsp+A8h] [rbp-80h] BYREF
  unsigned __int64 v29; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 v30; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v33[32]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-30h]
  _LIST_ENTRY *v35; // [rsp+130h] [rbp+8h] BYREF
  PIRP v36; // [rsp+138h] [rbp+10h]
  unsigned __int64 v37; // [rsp+148h] [rbp+20h] BYREF

  v36 = Irp;
  LowLimit[1] = (unsigned __int64)Irp;
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  v35 = 0LL;
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)Irp);
  v8 = NtfsInitializeTopLevelIrp((__int64)v33, 0, VcbFromIrp);
  v9 = 0LL;
  if ( a1 )
  {
    v35 = a1;
    v9 = a1;
  }
  if ( v9 )
  {
    memset(v9, 0, 0x220uLL);
  }
  Ea = NtfsInitializeIrpContextInternal(Irp, a3, 0, (__int64 *)&v35);
  if ( (Ea & 0x80000000) == 0 )
  {
    v11 = v35;
    WORD1(v35->Flink) = 648;
    NtfsUpdateIrpContextWithTopLevel((__int64)v11, v8);
    KeEnterCriticalRegion();
    while ( 1 )
    {
      if ( Ea == -1073741432 )
      {
        NtfsCheckpointForLogFileFull(v11);
      }
      if ( v11 )
      {
        NtfsPreRequestProcessingExtend((__int64)v11, Ea);
      }
      if ( BYTE4(v11[1].Blink) != 5 )
      {
        break;
      }
      HighLimit = 0LL;
      LowLimit[0] = 0LL;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] > 0x3000 )
      {
        Information = NtfsCommonQueryInformation((__int64)v11, Irp);
LABEL_14:
        Ea = Information;
        goto LABEL_49;
      }
      Ea = NtfsCommonDispatchOnNewStack(v11, Irp, (__int64)NtfsCommonQueryInformation);
LABEL_49:
      if ( Ea != -1073741608 && Ea != -1073741432 )
      {
        KeLeaveCriticalRegion();
        return Ea;
      }
    }
    switch ( BYTE4(v11[1].Blink) )
    {
      case 7:
        v37 = 0LL;
        v14 = 0LL;
        IoGetStackLimits(&v14, &v37);
        if ( (unsigned __int64)&v37 - v14 <= 0x3000 )
        {
          Ea = NtfsCommonDispatchOnNewStack(v11, Irp, (__int64)NtfsCommonQueryEa);
        }
        else
        {
          Ea = NtfsCommonQueryEa(v11, (unsigned __int64)Irp);
        }
        goto LABEL_49;
      case 8:
        v15 = 0LL;
        v16 = 0LL;
        IoGetStackLimits(&v16, &v15);
        if ( (unsigned __int64)&v15 - v16 > 0x3000 )
        {
          Ea = NtfsCommonSetEa((__int64)v11, Irp);
          goto LABEL_49;
        }
        Information = NtfsCommonDispatchOnNewStack(v11, Irp, (__int64)NtfsCommonSetEa);
        goto LABEL_14;
      case 0xA:
        v27 = 0LL;
        v28 = 0LL;
        IoGetStackLimits(&v28, &v27);
        if ( (unsigned __int64)&v27 - v28 > 0x3000 )
        {
          Ea = NtfsCommonQueryVolumeInfo((__int64)v11, Irp);
          goto LABEL_49;
        }
        Information = NtfsCommonDispatchOnNewStack(v11, Irp, (__int64)NtfsCommonQueryVolumeInfo);
        goto LABEL_14;
      case 0xB:
        v29 = 0LL;
        v30 = 0LL;
        IoGetStackLimits(&v30, &v29);
        if ( (unsigned __int64)&v29 - v30 > 0x3000 )
        {
          Ea = NtfsCommonSetVolumeInfo((__int64)v11, Irp);
          goto LABEL_49;
        }
        Information = NtfsCommonDispatchOnNewStack(v11, Irp, (__int64)NtfsCommonSetVolumeInfo);
        goto LABEL_14;
      case 0xE:
        v21 = 0LL;
        v22 = 0LL;
        IoGetStackLimits(&v22, &v21);
        if ( (unsigned __int64)&v21 - v22 > 0x3000 )
        {
          Information = NtfsCommonDeviceControl((__int64)v11, Irp);
        }
        else
        {
          Information = NtfsCommonDispatchOnNewStack(v11, Irp, (__int64)NtfsCommonDeviceControl);
        }
        goto LABEL_14;
      case 0x14:
        v23 = 0LL;
        v24 = 0LL;
        IoGetStackLimits(&v24, &v23);
        if ( (unsigned __int64)&v23 - v24 <= 0x3000 )
        {
          Ea = NtfsCommonDispatchOnNewStack(v11, Irp, (__int64)NtfsCommonQuerySecurityInfo);
        }
        else
        {
          Ea = NtfsCommonQuerySecurityInfo((__int64)v11, (__int64)Irp);
        }
        goto LABEL_49;
      case 0x15:
        v25 = 0LL;
        v26 = 0LL;
        IoGetStackLimits(&v26, &v25);
        if ( (unsigned __int64)&v25 - v26 > 0x3000 )
        {
          Ea = NtfsCommonSetSecurityInfo((__int64)v11, Irp);
          goto LABEL_49;
        }
        Information = NtfsCommonDispatchOnNewStack(v11, Irp, (__int64)NtfsCommonSetSecurityInfo);
        break;
      case 0x19:
        v17 = 0LL;
        v18 = 0LL;
        IoGetStackLimits(&v18, &v17);
        if ( (unsigned __int64)&v17 - v18 > 0x3000 )
        {
          Information = NtfsCommonQueryQuota(v11, Irp);
        }
        else
        {
          Information = NtfsCommonDispatchOnNewStack(v11, Irp, (__int64)NtfsCommonQueryQuota);
        }
        goto LABEL_14;
      case 0x1A:
        v19 = 0LL;
        v20 = 0LL;
        IoGetStackLimits(&v20, &v19);
        if ( (unsigned __int64)&v19 - v20 > 0x3000 )
        {
          Information = NtfsCommonSetQuota((__int64)v11, Irp);
        }
        else
        {
          Information = NtfsCommonDispatchOnNewStack(v11, Irp, (__int64)NtfsCommonSetQuota);
        }
        goto LABEL_14;
      default:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x191C29u);
        }
        v11 = v35;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v35, 0xC0000010, 0x191C2Au);
        }
        NtfsExtendedCompleteRequestInternal((__int64)v11, Irp, -1073741808, Irp != 0LL, 0);
        Ea = -1073741808;
        goto LABEL_49;
    }
    goto LABEL_14;
  }
  if ( NtfsStatusDebugFlags
    && Ea < 0xFFFFFFED
    && Ea != -1073741802
    && Ea != -1073741807
    && Ea + 2147483643 > 1
    && Ea != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, Ea, 0x191BC2u);
  }
  NtfsExtendedCompleteRequestInternal(0LL, Irp, Ea, Irp != 0LL, 0);
  return Ea;
}
