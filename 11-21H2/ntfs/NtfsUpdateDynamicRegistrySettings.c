/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C01AF280
 * Callers:
 *     DriverEntry @ 0x1C02A5254 (DriverEntry.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C0048758 (McTemplateU0q_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C0112A60 (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1C01B114C (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsQueryValueKey @ 0x1C01B11C4 (NtfsQueryValueKey.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01B14F4 (NtfsInitializeCompatibilityModeKeyPath.c)
 *     FsLibIoPerfRegistryUpdateConfig @ 0x1C01B33AC (FsLibIoPerfRegistryUpdateConfig.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v2; // rsi
  int v3; // edi
  unsigned int v4; // eax
  int v5; // eax
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // edx
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // edi
  unsigned int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // eax
  int v17; // r13d
  unsigned int v18; // edi
  __int64 v19; // rsi
  unsigned int v20; // edx
  int v21; // r12d
  int v22; // r14d
  unsigned int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  unsigned int v29; // ecx
  __int64 v30; // rcx
  unsigned int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  unsigned int v34; // r8d
  bool v35; // zf
  int v36; // eax
  __int64 v37; // rdi
  _BYTE v38[4]; // [rsp+40h] [rbp-438h] BYREF
  int ValueKeyWithFallBack; // [rsp+44h] [rbp-434h]
  int v40; // [rsp+48h] [rbp-430h] BYREF
  PVOID P; // [rsp+50h] [rbp-428h] BYREF
  __int128 v42; // [rsp+58h] [rbp-420h] BYREF
  char v43; // [rsp+68h] [rbp-410h]
  char v44; // [rsp+69h] [rbp-40Fh]
  char v45; // [rsp+6Ah] [rbp-40Eh]
  char v46; // [rsp+6Bh] [rbp-40Dh]
  char v47; // [rsp+6Ch] [rbp-40Ch]
  char v48; // [rsp+6Dh] [rbp-40Bh]
  char v49; // [rsp+6Eh] [rbp-40Ah]
  char v50; // [rsp+6Fh] [rbp-409h]
  char v51; // [rsp+70h] [rbp-408h]
  char v52; // [rsp+71h] [rbp-407h]
  char v53; // [rsp+72h] [rbp-406h]
  char v54; // [rsp+73h] [rbp-405h]
  char v55; // [rsp+74h] [rbp-404h]
  char v56; // [rsp+75h] [rbp-403h]
  unsigned int v57; // [rsp+78h] [rbp-400h]
  __int128 v58; // [rsp+80h] [rbp-3F8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-3E8h] BYREF
  unsigned int v60; // [rsp+A0h] [rbp-3D8h]
  unsigned int v61; // [rsp+A4h] [rbp-3D4h]
  unsigned int v62; // [rsp+A8h] [rbp-3D0h]
  unsigned int v63; // [rsp+ACh] [rbp-3CCh]
  unsigned int v64; // [rsp+B0h] [rbp-3C8h]
  unsigned int v65; // [rsp+B4h] [rbp-3C4h]
  unsigned int v66; // [rsp+B8h] [rbp-3C0h]
  unsigned int v67; // [rsp+BCh] [rbp-3BCh]
  unsigned int v68; // [rsp+C0h] [rbp-3B8h]
  unsigned int v69; // [rsp+C4h] [rbp-3B4h]
  unsigned int v70; // [rsp+C8h] [rbp-3B0h]
  unsigned int v71; // [rsp+CCh] [rbp-3ACh]
  __int128 v72; // [rsp+D0h] [rbp-3A8h] BYREF
  int v73; // [rsp+E0h] [rbp-398h]
  int v74; // [rsp+E4h] [rbp-394h]
  _BYTE *v75; // [rsp+E8h] [rbp-390h] BYREF
  unsigned int v76; // [rsp+F0h] [rbp-388h]
  int v77; // [rsp+F4h] [rbp-384h]
  int v78; // [rsp+F8h] [rbp-380h]
  int v79; // [rsp+FCh] [rbp-37Ch]
  int v80; // [rsp+100h] [rbp-378h]
  int v81; // [rsp+104h] [rbp-374h]
  int v82; // [rsp+108h] [rbp-370h]
  int v83; // [rsp+10Ch] [rbp-36Ch]
  int v84; // [rsp+110h] [rbp-368h]
  int v85; // [rsp+114h] [rbp-364h]
  int v86; // [rsp+118h] [rbp-360h]
  unsigned __int64 v87; // [rsp+120h] [rbp-358h]
  int v88; // [rsp+128h] [rbp-350h]
  unsigned int v89; // [rsp+12Ch] [rbp-34Ch]
  int v90; // [rsp+130h] [rbp-348h]
  unsigned int v91; // [rsp+134h] [rbp-344h]
  int v92; // [rsp+138h] [rbp-340h]
  int v93; // [rsp+13Ch] [rbp-33Ch]
  int v94; // [rsp+140h] [rbp-338h]
  unsigned int v95; // [rsp+144h] [rbp-334h]
  int v96; // [rsp+148h] [rbp-330h]
  int v97; // [rsp+14Ch] [rbp-32Ch]
  int v98; // [rsp+150h] [rbp-328h]
  _OWORD v99[2]; // [rsp+158h] [rbp-320h] BYREF
  __int64 v100; // [rsp+178h] [rbp-300h]
  _BYTE v101[544]; // [rsp+180h] [rbp-2F8h] BYREF
  char v102; // [rsp+3A0h] [rbp-D8h] BYREF

  memset(v101, 0, 0x218uLL);
  v75 = v101;
  memset(v99, 0, sizeof(v99));
  v100 = 0LL;
  v49 = 0;
  DestinationString = 0LL;
  v58 = 0LL;
  v42 = 0LL;
  v40 = 156;
  P = &v102;
  v38[0] = 0;
  v81 = 0;
  v47 = 0;
  v88 = 0;
  v52 = 0;
  v77 = 0;
  v64 = 1;
  v65 = 0;
  v66 = 16;
  v53 = 0;
  v67 = 1;
  v54 = 0;
  v71 = 1;
  v55 = 0;
  v68 = 0;
  v56 = 0;
  v83 = 0;
  v50 = 0;
  v78 = 70;
  v79 = 8;
  v97 = 100000;
  v98 = 25;
  v44 = 0;
  v45 = 0;
  v92 = 0;
  v51 = 0;
  v82 = -2147483645;
  v89 = 0;
  v93 = 3;
  v94 = 0;
  v57 = 0;
  v60 = 0;
  v62 = 0;
  v61 = 0;
  v86 = 0;
  v46 = 0;
  v80 = 30000;
  v43 = 0;
  v76 = 2;
  v63 = 0x4000;
  v73 = 0;
  v87 = 0x40000000LL;
  v74 = 65534;
  v48 = 0;
  v1 = NtfsInitializeTopLevelIrp((__int64)v99, 0, 0LL);
  memset(v101, 0, 0x218uLL);
  if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v75) >= 0 )
  {
    v2 = (__int64)v75;
    NtfsUpdateIrpContextWithTopLevel((__int64)v75, v1);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
    v72 = *(_OWORD *)L"fh";
    v3 = NtfsInitializeCompatibilityModeKeyPath();
    if ( v3 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, &NtfsCompatibilityModeKeyPath);
      v58 = *(_OWORD *)L"z|";
      do
      {
        if ( v3 == -1073741432 )
          NtfsCheckpointForLogFileFull(v2);
        if ( v2 )
          NtfsPreRequestProcessingExtend(v2, v3);
        *((_QWORD *)&v42 + 1) = L"DisableDeleteNotification";
        LODWORD(v42) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v81 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v42 + 1) = L"DisableDeleteNotificationDrain";
        LODWORD(v42) = 4063292;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
          v88 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v42 + 1) = L"NtfsDisable8dot3NameCreation";
        LODWORD(v42) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack < 0
          && (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack < 0) )
        {
          v4 = 2;
        }
        else
        {
          v4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v4 > 3 )
          v4 = 2;
        v96 = v4;
        *((_QWORD *)&v42 + 1) = L"NtfsDisableLastAccessUpdate";
        LODWORD(v42) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v58,
                                   (unsigned int)&v42,
                                   (unsigned int)&v40,
                                   (__int64)&P,
                                   (__int64)v38);
          if ( ValueKeyWithFallBack >= 0 )
            v82 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
        }
        else
        {
          v82 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
          dword_1C00A45DC |= 0x40000000u;
        }
        *((_QWORD *)&v42 + 1) = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
        LODWORD(v42) = 6029402;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
          v89 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v42 + 1) = L"NtfsForceReadOnlyMount";
        LODWORD(v42) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack < 0 )
          v90 = 0;
        else
          v90 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v42 + 1) = L"NtfsDisableFileMetadataOptimization";
        LODWORD(v42) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v77 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v42 + 1) = L"NtfsDisableCompressionDelayedAllocation";
        LODWORD(v42) = 5242958;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v64 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v5 = v64;
        if ( v64 > 1 )
          v5 = 1;
        v64 = v5;
        *((_QWORD *)&v42 + 1) = L"NtfsDisableCompressionLimit";
        LODWORD(v42) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v65 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v6 = v65;
        if ( v65 > 1 )
          v6 = 0;
        v65 = v6;
        *((_QWORD *)&v42 + 1) = L"NtfsDisableSpotCorruptionHandling";
        LODWORD(v42) = 4456514;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v66 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v42 + 1) = L"NtfsBypassSpotCorruptionHandlingOnCritical";
        LODWORD(v42) = 5636180;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v67 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v7 = v67;
        if ( v67 > 0xF )
          v7 = 1;
        v67 = v7;
        *((_QWORD *)&v42 + 1) = L"NtfsMaxFspWorkerThreadsPerVolume";
        LODWORD(v42) = 4325440;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v68 = v8;
          if ( v8 )
          {
            if ( v8 >= 4 )
            {
              if ( v8 > 0x3E8 )
                v8 = 1000;
              v68 = v8;
            }
            else
            {
              v68 = 4;
            }
          }
          else
          {
            v68 = 10;
          }
          v56 = 1;
        }
        *((_QWORD *)&v42 + 1) = L"NtfsMinTrimTotalSize";
        LODWORD(v42) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack < 0 )
        {
          v9 = 0x100000;
        }
        else
        {
          v69 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v69 >= 0x200000 )
            goto LABEL_63;
          v9 = 0x200000;
        }
        v69 = v9;
LABEL_63:
        *((_QWORD *)&v42 + 1) = L"NtfsMaxTrimTotalSize";
        LODWORD(v42) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack < 0 )
        {
          v70 = 0x40000000;
        }
        else
        {
          v70 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v70 < NtfsMinTrimTotalSize )
            v70 = NtfsMinTrimTotalSize;
        }
        *((_QWORD *)&v42 + 1) = L"NtfsTrimListLengthThreshold";
        LODWORD(v42) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack < 0 )
        {
          v91 = 100000;
        }
        else
        {
          v91 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v91 < 0x2710 )
            goto LABEL_72;
        }
        v45 = 1;
LABEL_72:
        *((_QWORD *)&v42 + 1) = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
        LODWORD(v42) = 5767254;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack < 0 )
          v95 = 60000;
        else
          v95 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v42 + 1) = L"NtfsDisableTrueAsyncCachedReads";
        LODWORD(v42) = 4194366;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v83 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v50 = 1;
        }
        *((_QWORD *)&v42 + 1) = L"NtfsFileMetadataOptimizationThreshold";
        LODWORD(v42) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v78 = v10;
          if ( v10 >= 0xA )
          {
            if ( v10 > 0x5A )
              v10 = 90;
            v78 = v10;
          }
          else
          {
            v78 = 10;
          }
        }
        *((_QWORD *)&v42 + 1) = L"NtfsMaxFileMetadataOptimizationThread";
        LODWORD(v42) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v79 = v11;
          if ( v11 )
          {
            if ( v11 > 0x3E8 )
              v11 = 1000;
            v79 = v11;
          }
          else
          {
            v79 = 1;
          }
        }
        *((_QWORD *)&v42 + 1) = L"NtfsEnableDirectAccess";
        LODWORD(v42) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v92 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v51 = 1;
        }
        *((_QWORD *)&v42 + 1) = L"NtfsEnableDirCaseSensitivity";
        LODWORD(v42) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
          v93 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v42 + 1) = L"NtfsAllowQueryFreeSpaceConsiderPool";
        LODWORD(v42) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
          v94 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v42 + 1) = L"AllowHardLinkWithNoAccess";
        LODWORD(v42) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack < 0
          && (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack < 0) )
        {
          v84 = 0;
        }
        else
        {
          v84 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v42 + 1) = L"NtfsParallelFlushThreshold";
        LODWORD(v42) = 3538996;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v57 )
        {
          if ( v57 >= 0x64 )
          {
            v12 = v57;
            if ( v57 > 0xF4240 )
              v12 = 1000000;
            v57 = v12;
          }
          else
          {
            v57 = 100;
          }
        }
        else
        {
          v57 = 1000;
        }
        *((_QWORD *)&v42 + 1) = L"NtfsParallelFlushWorkers";
        LODWORD(v42) = 3276848;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v60 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v60 )
        {
          v13 = v60;
          if ( v60 > 2 * NtfsNumberProcessors )
            v13 = 2 * NtfsNumberProcessors;
        }
        else
        {
          v13 = ((unsigned int)NtfsNumberProcessors >> 1) + 1;
        }
        v60 = v13;
        v85 = v13;
        *((_QWORD *)&v42 + 1) = L"NtfsMinLengthForAZeroWorker";
        LODWORD(v42) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v62 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v62 )
        {
          v14 = v62;
          if ( v62 < 0x400000 )
            v14 = 0x400000;
          v62 = v14;
        }
        else
        {
          v62 = 0x8000000;
        }
        *((_QWORD *)&v42 + 1) = L"NtfsParallelZeroWorkers";
        LODWORD(v42) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v61 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v61 )
        {
          v15 = v61;
          if ( v61 > 0x10 )
            v15 = 16;
          v61 = v15;
        }
        else
        {
          v61 = 4;
        }
        *((_QWORD *)&v42 + 1) = L"NtfsLockSystemFilePages";
        LODWORD(v42) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v71 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v16 = v71;
        if ( v71 > 3 )
          v16 = 1;
        v71 = v16;
        *((_QWORD *)&v42 + 1) = L"NtfsDisableIoPerf";
        LODWORD(v42) = 2359330;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v86 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v46 = 1;
        }
        *((_QWORD *)&v42 + 1) = L"NtfsMaxAcceptableLatency";
        LODWORD(v42) = 3276848;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v80 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v43 = 1;
LABEL_145:
          if ( v80 == dword_1C00A8EA4 || (unsigned int)(v80 - 1) > 0x1D4BF )
            v43 = 0;
          goto LABEL_148;
        }
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v80 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v43 = 1;
        }
        if ( v43 )
          goto LABEL_145;
LABEL_148:
        *((_QWORD *)&v42 + 1) = L"NtfsKsrVersion";
        LODWORD(v42) = 1966108;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v76 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v17 = v76;
        if ( v76 > 2 )
          v17 = 0;
        v76 = v17;
        *((_QWORD *)&v42 + 1) = L"NtfsMaxDelayCloseCount";
        LODWORD(v42) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
          v63 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        if ( v63 >= 0x10 )
        {
          v18 = v63;
          if ( v63 > 0x4000 )
            v18 = 0x4000;
          v63 = v18;
        }
        else
        {
          v18 = 16;
          v63 = 16;
        }
        *((_QWORD *)&v42 + 1) = L"NtfsCachedRunsBinMaxLengthInBytes";
        LODWORD(v42) = 4456514;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v87 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v87 )
        {
          v19 = v87;
          if ( v87 < 0x4000000 )
            v19 = 0x4000000LL;
        }
        else
        {
          v19 = 0x40000000LL;
        }
        v87 = v19;
        *((_QWORD *)&v42 + 1) = L"NtfsDefaultTier";
        LODWORD(v42) = 2097182;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v73 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v42 + 1) = L"NtfsMaxCachedRuns";
        LODWORD(v42) = 2359330;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v58,
                                 (unsigned int)&v42,
                                 (unsigned int)&v40,
                                 (__int64)&P,
                                 (__int64)v38);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v20 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v74 = v20;
          if ( v20 >= 0x2328 )
          {
            if ( v20 > 0xFFFE )
              v20 = 65534;
            v74 = v20;
          }
          else
          {
            v74 = 9000;
          }
        }
        v21 = 0;
        *((_QWORD *)&v42 + 1) = L"NtfsLimitPhysicalSectorSize";
        LODWORD(v42) = 2097206;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v22 = 0;
        *((_QWORD *)&v42 + 1) = L"NtfsDirectoryEnumCancellation";
        LODWORD(v42) = 2097210;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v72, &v42, &v40, &P, v38);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v58,
                                       (unsigned int)&v42,
                                       (unsigned int)&v40,
                                       (__int64)&P,
                                       (__int64)v38),
              ValueKeyWithFallBack >= 0) )
        {
          v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v49 = 1;
        v23 = dword_1C00A41D0;
        if ( v81 == 1 )
        {
          if ( (dword_1C00A41D0 & 0x80000) != 0 )
            goto LABEL_188;
          v23 = dword_1C00A41D0 | 0x80000;
        }
        else
        {
          if ( (dword_1C00A41D0 & 0x80000) == 0 )
            goto LABEL_188;
          v23 = dword_1C00A41D0 & 0xFFF7FFFF;
        }
        dword_1C00A41D0 = v23;
        v47 = 1;
LABEL_188:
        if ( v88 == 1 )
          v24 = v23 | 0x20000;
        else
          v24 = v23 & 0xFFFDFFFF;
        dword_1C00A41D0 = v24;
        if ( dword_1C00A3ED4 != v96 )
        {
          dword_1C00A3ED4 = v96;
          v52 = 1;
        }
        dword_1C00A45DC = v82;
        qword_1C00A45E0 = (unsigned __int64)v89 << 30;
        if ( v90 )
          v25 = v24 | 0x10;
        else
          v25 = v24 & 0xFFFFFFEF;
        dword_1C00A41D0 = v25;
        if ( (v77 & 1) != 0 )
          v26 = v25 | 4;
        else
          v26 = v25 & 0xFFFFFFFB;
        dword_1C00A41D0 = v26;
        if ( (v77 & 2) != 0 )
          v27 = v26 | 8;
        else
          v27 = v26 & 0xFFFFFFF7;
        dword_1C00A41D0 = v27;
        if ( v64 == 1 )
          v28 = v27 | 0x100;
        else
          v28 = v27 & 0xFFFFFEFF;
        dword_1C00A41D0 = v28;
        if ( v65 == 1 )
          v29 = v28 | 0x200;
        else
          v29 = v28 & 0xFFFFFDFF;
        dword_1C00A41D0 = v29;
        if ( v66 > 0xF )
          v66 = (v29 >> 14) & 1;
        if ( dword_1C00A3ED8 != v66 )
        {
          dword_1C00A3ED8 = v66;
          v53 = 1;
        }
        if ( dword_1C00A3EDC != v67 )
        {
          dword_1C00A3EDC = v67;
          v54 = 1;
        }
        if ( v56 && a1 && dword_1C00A45C8 != v68 )
        {
          dword_1C00A45C8 = v68;
          dword_1C00A45D8 = v68 < 0x2EE ? 1000 : 2000;
        }
        v30 = v69;
        if ( NtfsMaxTrimTotalSize < v69 )
        {
          v30 = (unsigned int)NtfsMaxTrimTotalSize;
          v69 = NtfsMaxTrimTotalSize;
          v44 = 1;
        }
        v31 = NtfsMinTrimTotalSize;
        if ( NtfsMinTrimTotalSize != (_DWORD)v30 )
        {
          if ( (!v75 || (*((_DWORD *)v75 + 4) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v30, &ntfsinit_c6082, v30);
            LODWORD(v30) = v69;
          }
          v31 = v30;
          NtfsMinTrimTotalSize = v30;
          v44 = 1;
        }
        v32 = v70;
        if ( v70 < v31 )
          v32 = v31;
        v70 = v32;
        if ( NtfsMaxTrimTotalSize != (_DWORD)v32 )
        {
          if ( (!v75 || (*((_DWORD *)v75 + 4) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v32, &ntfsinit_c6103, v32);
            LODWORD(v32) = v70;
          }
          NtfsMaxTrimTotalSize = v32;
          v44 = 1;
        }
        if ( v45 )
          NtfsTrimListLengthThreshold = v91;
        NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v95 / (unsigned int)dword_1C00A3ED0;
        if ( v50 )
        {
          if ( v83 )
          {
            if ( v83 == 1 )
              LOBYTE(word_1C00A45E8) = 1;
          }
          else
          {
            LOBYTE(word_1C00A45E8) = 0;
          }
        }
        if ( v78 != dword_1C00A45CC )
          dword_1C00A45CC = v78;
        if ( v79 != dword_1C00A43BC )
          dword_1C00A43BC = v79;
        if ( v97 != dword_1C00A45D0 )
          dword_1C00A45D0 = 100000;
        if ( v98 != dword_1C00A45D4 )
          dword_1C00A45D4 = 25;
        if ( v51 )
          HIBYTE(word_1C00A45E8) = v92 != 0;
        dword_1C00A45EC = v93;
        if ( v94 )
        {
          if ( dword_1C00A41D0 >= 0 )
          {
            v33 = dword_1C00A41D0 | 0x80000000;
LABEL_256:
            dword_1C00A41D0 = v33;
          }
        }
        else if ( dword_1C00A41D0 < 0 )
        {
          v33 = dword_1C00A41D0 & 0x7FFFFFFF;
          goto LABEL_256;
        }
        byte_1C00A45EA = v84 == 1;
        dword_1C00A45F0 = v57;
        dword_1C00A45F4 = v85;
        dword_1C00A4778 = v62;
        dword_1C00A477C = v61;
        if ( dword_1C00A472C != v71 )
        {
          dword_1C00A472C = v71;
          v55 = 1;
        }
        if ( v46 )
          IoPerfRegistryConfig = v86 != 0;
        if ( v43 )
          dword_1C00A8EA4 = v80;
        dword_1C00A4704 = v17;
        v34 = NtfsMaxDelayCloseCount;
        if ( !NtfsMaxDelayCloseCount )
        {
          v34 = 0x4000;
          NtfsMaxDelayCloseCount = 0x4000;
        }
        if ( v18 < v34 )
        {
          NtfsMinDelayCloseCount = 4 * v18 / 5;
          NtfsMaxDelayCloseCount = v18;
        }
        else
        {
          NtfsMaxDelayCloseCount = v18;
          NtfsMinDelayCloseCount = 4 * v18 / 5;
        }
        v35 = (unsigned __int8)FsRtlIsMobileOS() == 0;
        v36 = NtfsMinDelayCloseCount;
        if ( v35 )
          v36 = 2 * NtfsMinDelayCloseCount;
        NtfsThrottleCreates = v36;
        if ( qword_1C00A4770 != v19 )
        {
          qword_1C00A4770 = v19;
          v48 = 1;
        }
        if ( (unsigned int)(v73 - 1) <= 1 )
          dword_1C00A4784 = v73;
        else
          dword_1C00A4784 = (byte_1C00A3CFA == 1) + 1;
        if ( word_1C00A4788 != (_WORD)v74 )
        {
          word_1C00A4788 = v74;
          v48 = 1;
        }
        byte_1C00A476E = v21 != 0;
        byte_1C00A476F = v22 == 1;
        ExReleaseResourceLite(&Resource);
        v49 = 0;
        if ( a1 )
        {
          v37 = (__int64)v75;
          if ( v47 )
            NtfsForEachVcb(
              (__int64)v75,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateDeleteNotificationVolumeSetting,
              0LL,
              0,
              0);
          if ( v44 )
            NtfsForEachVcb(
              v37,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateTrimLimitsVolumeSetting,
              0LL,
              0,
              0);
          if ( v52 )
            NtfsForEachVcb(
              v37,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateShortNameCreationVolumeSetting,
              0LL,
              0,
              0);
          if ( v53 || v54 )
            NtfsForEachVcb(
              v37,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateCorruptionHandlingVolumeSetting,
              0LL,
              0,
              0);
          if ( v55 )
            NtfsForEachVcb(
              v37,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateLockSystemFilePagesVolumeSetting,
              0LL,
              1,
              0);
          if ( v48 )
            NtfsForEachVcb(
              v37,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateVcbStateToReloadClusters,
              0LL,
              0,
              0);
          if ( v43 )
            FsLibIoPerfRegistryUpdateConfig();
        }
        v2 = (__int64)v75;
        NtfsExtendedCompleteRequestInternal((__int64)v75, 0LL, 0, 0LL, 1);
        v3 = ValueKeyWithFallBack;
      }
      while ( ValueKeyWithFallBack == -1073741608 || ValueKeyWithFallBack == -1073741432 );
    }
    if ( v38[0] )
      ExFreePoolWithTag(P, 0);
    ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
    KeLeaveCriticalRegion();
  }
}
