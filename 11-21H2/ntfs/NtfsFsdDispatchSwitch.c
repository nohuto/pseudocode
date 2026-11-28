/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x1C00F6290
 * Callers:
 *     NtfsFsdDispatchWait @ 0x1C00F5C00 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x1C014DF30 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C000B1D0 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CD980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00EAB20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetEa @ 0x1C010EE20 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C011AC90 (NtfsCommonQueryEa.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C01571FC (NtfsCommonDispatchOnNewStack.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164A40 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0184520 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x1C0211010 (NtfsCommonDeviceControl.c)
 *     NtfsCommonQueryQuota @ 0x1C0247B20 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0248050 (NtfsCommonSetQuota.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(_WORD *a1, PIRP Irp, char a3)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v8; // r14
  void *v9; // rcx
  signed int v10; // eax
  __int64 v11; // r9
  unsigned int VolumeInfo; // ebx
  unsigned __int64 v13; // rsi
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int Information; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int SecurityInfo; // eax
  unsigned int Ea; // eax
  int v23; // [rsp+30h] [rbp-F8h]
  unsigned __int64 v24; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-E0h] BYREF
  unsigned __int64 v27; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v29; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-C0h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v32; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v33; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v34; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v35; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v36; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v37; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v38; // [rsp+A8h] [rbp-80h] BYREF
  unsigned __int64 v39; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 v40; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v43[32]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v44; // [rsp+F8h] [rbp-30h]
  _WORD *v45; // [rsp+130h] [rbp+8h] BYREF
  PIRP v46; // [rsp+138h] [rbp+10h]
  unsigned __int64 v47; // [rsp+148h] [rbp+20h] BYREF

  v46 = Irp;
  LowLimit[1] = (unsigned __int64)Irp;
  memset(v43, 0, sizeof(v43));
  v44 = 0LL;
  v45 = 0LL;
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)Irp);
  v8 = NtfsInitializeTopLevelIrp((__int64)v43, 0, VcbFromIrp);
  v9 = 0LL;
  if ( a1 )
  {
    v45 = a1;
    v9 = a1;
  }
  if ( v9 )
    memset(v9, 0, 0x218uLL);
  v10 = NtfsInitializeIrpContextInternal(Irp, a3, 0, (unsigned __int64 *)&v45);
  VolumeInfo = v10;
  v23 = v10;
  if ( v10 >= 0 )
  {
    v13 = (unsigned __int64)v45;
    v45[1] = 640;
    NtfsUpdateIrpContextWithTopLevel(v13, v8);
    KeEnterCriticalRegion();
    while ( 1 )
    {
      if ( VolumeInfo == -1073741432 )
        NtfsCheckpointForLogFileFull(v13);
      if ( v13 )
        NtfsPreRequestProcessingExtend(v13, VolumeInfo);
      if ( *(_BYTE *)(v13 + 28) != 5 )
        break;
      HighLimit = 0LL;
      LowLimit[0] = 0LL;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] > 0x3000 )
      {
        Information = NtfsCommonQueryInformation(v13, (__int64)Irp, v15, v16);
LABEL_14:
        VolumeInfo = Information;
        goto LABEL_51;
      }
      VolumeInfo = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonQueryInformation);
LABEL_51:
      if ( VolumeInfo != -1073741608 && VolumeInfo != -1073741432 )
      {
        KeLeaveCriticalRegion();
        return VolumeInfo;
      }
    }
    switch ( *(_BYTE *)(v13 + 28) )
    {
      case 7:
        v47 = 0LL;
        v24 = 0LL;
        IoGetStackLimits(&v24, &v47);
        if ( (unsigned __int64)&v47 - v24 <= 0x3000 )
          Ea = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonQueryEa);
        else
          Ea = NtfsCommonQueryEa(v13, Irp);
        VolumeInfo = Ea;
        goto LABEL_51;
      case 8:
        v25 = 0LL;
        v26 = 0LL;
        IoGetStackLimits(&v26, &v25);
        if ( (unsigned __int64)&v25 - v26 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetEa(v13);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonSetEa);
        goto LABEL_14;
      case 0xA:
        v37 = 0LL;
        v38 = 0LL;
        IoGetStackLimits(&v38, &v37);
        if ( (unsigned __int64)&v37 - v38 > 0x3000 )
        {
          VolumeInfo = NtfsCommonQueryVolumeInfo(v13);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonQueryVolumeInfo);
        goto LABEL_14;
      case 0xB:
        v39 = 0LL;
        v40 = 0LL;
        IoGetStackLimits(&v40, &v39);
        if ( (unsigned __int64)&v39 - v40 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetVolumeInfo(v13);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonSetVolumeInfo);
        goto LABEL_14;
      case 0xE:
        v31 = 0LL;
        v32 = 0LL;
        IoGetStackLimits(&v32, &v31);
        if ( (unsigned __int64)&v31 - v32 > 0x3000 )
          Information = NtfsCommonDeviceControl(v13);
        else
          Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonDeviceControl);
        goto LABEL_14;
      case 0x14:
        v33 = 0LL;
        v34 = 0LL;
        IoGetStackLimits(&v34, &v33);
        if ( (unsigned __int64)&v33 - v34 <= 0x3000 )
          SecurityInfo = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonQuerySecurityInfo);
        else
          SecurityInfo = NtfsCommonQuerySecurityInfo(v13, (__int64)Irp, v18, v19);
        VolumeInfo = SecurityInfo;
        goto LABEL_51;
      case 0x15:
        v35 = 0LL;
        v36 = 0LL;
        IoGetStackLimits(&v36, &v35);
        if ( (unsigned __int64)&v35 - v36 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetSecurityInfo(v13, Irp);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonSetSecurityInfo);
        break;
      case 0x19:
        v27 = 0LL;
        v28 = 0LL;
        IoGetStackLimits(&v28, &v27);
        if ( (unsigned __int64)&v27 - v28 > 0x3000 )
          Information = NtfsCommonQueryQuota(v13);
        else
          Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonQueryQuota);
        goto LABEL_14;
      case 0x1A:
        v29 = 0LL;
        v30 = 0LL;
        IoGetStackLimits(&v30, &v29);
        if ( (unsigned __int64)&v29 - v30 > 0x3000 )
          Information = NtfsCommonSetQuota(v13);
        else
          Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonSetQuota);
        goto LABEL_14;
      default:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x191C24u);
        v13 = (unsigned __int64)v45;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v45, 0xC0000010, 0x191C25u);
        LOBYTE(v14) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal(v13, (__int64)Irp, -1073741808, v14, 0);
        VolumeInfo = -1073741808;
        goto LABEL_51;
    }
    goto LABEL_14;
  }
  VolumeInfo = v10;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v10 < 0xFFFFFFED
    && v10 != -1073741802
    && v10 != -1073741807
    && (unsigned int)(v10 + 2147483643) > 1
    && v10 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v10, 0x191BBDu);
  }
  LOBYTE(v11) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, (__int64)Irp, v23, v11, 0);
  return VolumeInfo;
}
