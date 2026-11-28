/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x1C00DA4D0
 * Callers:
 *     NtfsFsdDispatchWait @ 0x1C00D9E50 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x1C015F8B0 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x1C000A800 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00F7C70 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146710 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C0149060 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B150 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C0186E4C (NtfsCommonDispatchOnNewStack.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01873D0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x1C021A450 (NtfsCommonDeviceControl.c)
 *     NtfsCommonQueryQuota @ 0x1C0250D80 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C02512C0 (NtfsCommonSetQuota.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(_BYTE *a1, PIRP Irp, char a3)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v8; // r14
  void *v9; // rcx
  signed int v10; // eax
  __int64 v11; // r9
  unsigned int VolumeInfo; // ebx
  _BYTE *v13; // rsi
  __int64 v14; // r9
  unsigned int Information; // eax
  unsigned int SecurityInfo; // eax
  unsigned int Ea; // eax
  int v19; // [rsp+30h] [rbp-F8h]
  unsigned __int64 v20; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-E0h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-C0h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v30; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v32; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v33; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v34; // [rsp+A8h] [rbp-80h] BYREF
  unsigned __int64 v35; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v39[32]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v40; // [rsp+F8h] [rbp-30h]
  _BYTE *v41; // [rsp+130h] [rbp+8h] BYREF
  PIRP v42; // [rsp+138h] [rbp+10h]
  unsigned __int64 v43; // [rsp+148h] [rbp+20h] BYREF

  v42 = Irp;
  LowLimit[1] = (unsigned __int64)Irp;
  memset(v39, 0, sizeof(v39));
  v40 = 0LL;
  v41 = 0LL;
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)Irp);
  v8 = NtfsInitializeTopLevelIrp((__int64)v39, 0, VcbFromIrp);
  v9 = 0LL;
  if ( a1 )
  {
    v41 = a1;
    v9 = a1;
  }
  if ( v9 )
    memset(v9, 0, 0x220uLL);
  v10 = NtfsInitializeIrpContextInternal(Irp, a3, 0, (__int64 *)&v41);
  VolumeInfo = v10;
  v19 = v10;
  if ( v10 >= 0 )
  {
    v13 = v41;
    *((_WORD *)v41 + 1) = 648;
    NtfsUpdateIrpContextWithTopLevel((__int64)v13, v8);
    KeEnterCriticalRegion();
    while ( 1 )
    {
      if ( VolumeInfo == -1073741432 )
        NtfsCheckpointForLogFileFull(v13);
      if ( v13 )
        NtfsPreRequestProcessingExtend((__int64)v13, VolumeInfo);
      if ( v13[28] != 5 )
        break;
      HighLimit = 0LL;
      LowLimit[0] = 0LL;
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] > 0x3000 )
      {
        Information = NtfsCommonQueryInformation((__int64)v13, Irp);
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
    switch ( v13[28] )
    {
      case 7:
        v43 = 0LL;
        v20 = 0LL;
        IoGetStackLimits(&v20, &v43);
        if ( (unsigned __int64)&v43 - v20 <= 0x3000 )
          Ea = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonQueryEa);
        else
          Ea = NtfsCommonQueryEa(v13, Irp);
        VolumeInfo = Ea;
        goto LABEL_51;
      case 8:
        v21 = 0LL;
        v22 = 0LL;
        IoGetStackLimits(&v22, &v21);
        if ( (unsigned __int64)&v21 - v22 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetEa(v13, Irp);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonSetEa);
        goto LABEL_14;
      case 0xA:
        v33 = 0LL;
        v34 = 0LL;
        IoGetStackLimits(&v34, &v33);
        if ( (unsigned __int64)&v33 - v34 > 0x3000 )
        {
          VolumeInfo = NtfsCommonQueryVolumeInfo((_DWORD)v13);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonQueryVolumeInfo);
        goto LABEL_14;
      case 0xB:
        v35 = 0LL;
        v36 = 0LL;
        IoGetStackLimits(&v36, &v35);
        if ( (unsigned __int64)&v35 - v36 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetVolumeInfo((_DWORD)v13);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonSetVolumeInfo);
        goto LABEL_14;
      case 0xE:
        v27 = 0LL;
        v28 = 0LL;
        IoGetStackLimits(&v28, &v27);
        if ( (unsigned __int64)&v27 - v28 > 0x3000 )
          Information = NtfsCommonDeviceControl((_DWORD)v13);
        else
          Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonDeviceControl);
        goto LABEL_14;
      case 0x14:
        v29 = 0LL;
        v30 = 0LL;
        IoGetStackLimits(&v30, &v29);
        if ( (unsigned __int64)&v29 - v30 <= 0x3000 )
          SecurityInfo = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonQuerySecurityInfo);
        else
          SecurityInfo = NtfsCommonQuerySecurityInfo(v13, Irp);
        VolumeInfo = SecurityInfo;
        goto LABEL_51;
      case 0x15:
        v31 = 0LL;
        v32 = 0LL;
        IoGetStackLimits(&v32, &v31);
        if ( (unsigned __int64)&v31 - v32 > 0x3000 )
        {
          VolumeInfo = NtfsCommonSetSecurityInfo(v13, Irp);
          goto LABEL_51;
        }
        Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonSetSecurityInfo);
        break;
      case 0x19:
        v23 = 0LL;
        v24 = 0LL;
        IoGetStackLimits(&v24, &v23);
        if ( (unsigned __int64)&v23 - v24 > 0x3000 )
          Information = NtfsCommonQueryQuota((int)v13);
        else
          Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonQueryQuota);
        goto LABEL_14;
      case 0x1A:
        v25 = 0LL;
        v26 = 0LL;
        IoGetStackLimits(&v26, &v25);
        if ( (unsigned __int64)&v25 - v26 > 0x3000 )
          Information = NtfsCommonSetQuota((_DWORD)v13);
        else
          Information = NtfsCommonDispatchOnNewStack(v13, Irp, NtfsCommonSetQuota);
        goto LABEL_14;
      default:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x191C29u);
        v13 = v41;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v41, 0xC0000010, 0x191C2Au);
        LOBYTE(v14) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v13, Irp, -1073741808, v14, 0);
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
    NtfsStatusTraceAndDebugInternal(0LL, v10, 0x191BC2u);
  }
  LOBYTE(v11) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, Irp, v19, v11, 0);
  return VolumeInfo;
}
