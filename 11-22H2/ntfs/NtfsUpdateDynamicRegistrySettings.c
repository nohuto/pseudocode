/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C01BACC0
 * Callers:
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C004B2C4 (McTemplateU0q_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     IoPerfRegistryUpdateConfig @ 0x1C01B78B4 (IoPerfRegistryUpdateConfig.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1C01BCE00 (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsQueryValueKey @ 0x1C01BCE78 (NtfsQueryValueKey.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01BD1A8 (NtfsInitializeCompatibilityModeKeyPath.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  unsigned int v1; // esi
  ULONG_PTR v2; // rdi
  __int64 v3; // r14
  int v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // edx
  int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // edx
  int v13; // edi
  unsigned int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // r12d
  __int64 v20; // r13
  unsigned int v21; // edx
  int v22; // ecx
  unsigned int v23; // edx
  int v24; // ecx
  int v25; // edx
  unsigned int v26; // edx
  int v27; // r14d
  int v28; // esi
  int v29; // edi
  unsigned int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  unsigned int v36; // ecx
  __int64 v37; // rcx
  unsigned int v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  unsigned int v41; // r8d
  bool v42; // zf
  int v43; // eax
  __int64 v44; // rdi
  _BYTE v45[4]; // [rsp+30h] [rbp-448h] BYREF
  int ValueKeyWithFallBack; // [rsp+34h] [rbp-444h]
  int v47; // [rsp+38h] [rbp-440h] BYREF
  PVOID P; // [rsp+40h] [rbp-438h] BYREF
  __int128 v49; // [rsp+48h] [rbp-430h] BYREF
  char v50; // [rsp+58h] [rbp-420h]
  char v51; // [rsp+59h] [rbp-41Fh]
  char v52; // [rsp+5Ah] [rbp-41Eh]
  char v53; // [rsp+5Bh] [rbp-41Dh]
  char v54; // [rsp+5Ch] [rbp-41Ch]
  char v55; // [rsp+5Dh] [rbp-41Bh]
  char v56; // [rsp+5Eh] [rbp-41Ah]
  char v57; // [rsp+5Fh] [rbp-419h]
  char v58; // [rsp+60h] [rbp-418h]
  char v59; // [rsp+61h] [rbp-417h]
  char v60; // [rsp+62h] [rbp-416h]
  char v61; // [rsp+63h] [rbp-415h]
  char v62; // [rsp+64h] [rbp-414h]
  char v63; // [rsp+65h] [rbp-413h]
  __int128 v64; // [rsp+68h] [rbp-410h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-400h] BYREF
  unsigned int v66; // [rsp+88h] [rbp-3F0h]
  unsigned int v67; // [rsp+8Ch] [rbp-3ECh]
  unsigned int v68; // [rsp+90h] [rbp-3E8h]
  unsigned int v69; // [rsp+94h] [rbp-3E4h]
  int v70; // [rsp+98h] [rbp-3E0h]
  int v71; // [rsp+9Ch] [rbp-3DCh]
  int v72; // [rsp+A0h] [rbp-3D8h]
  unsigned int v73; // [rsp+A4h] [rbp-3D4h]
  unsigned int v74; // [rsp+A8h] [rbp-3D0h]
  unsigned int v75; // [rsp+ACh] [rbp-3CCh]
  unsigned int v76; // [rsp+B0h] [rbp-3C8h]
  unsigned int v77; // [rsp+B4h] [rbp-3C4h]
  unsigned int v78; // [rsp+B8h] [rbp-3C0h]
  int v79; // [rsp+BCh] [rbp-3BCh]
  unsigned int v80; // [rsp+C0h] [rbp-3B8h]
  unsigned int v81; // [rsp+C4h] [rbp-3B4h]
  unsigned int v82; // [rsp+C8h] [rbp-3B0h]
  unsigned int v83; // [rsp+CCh] [rbp-3ACh]
  __int128 v84; // [rsp+D0h] [rbp-3A8h] BYREF
  int v85; // [rsp+E0h] [rbp-398h]
  _BYTE *v86; // [rsp+E8h] [rbp-390h] BYREF
  int v87; // [rsp+F0h] [rbp-388h]
  int v88; // [rsp+F4h] [rbp-384h]
  int v89; // [rsp+F8h] [rbp-380h]
  int v90; // [rsp+FCh] [rbp-37Ch]
  int v91; // [rsp+100h] [rbp-378h]
  int v92; // [rsp+104h] [rbp-374h]
  int v93; // [rsp+108h] [rbp-370h]
  int v94; // [rsp+10Ch] [rbp-36Ch]
  int v95; // [rsp+110h] [rbp-368h]
  int v96; // [rsp+114h] [rbp-364h]
  int v97; // [rsp+118h] [rbp-360h]
  unsigned __int64 v98; // [rsp+120h] [rbp-358h]
  int v99; // [rsp+128h] [rbp-350h]
  unsigned int v100; // [rsp+12Ch] [rbp-34Ch]
  int v101; // [rsp+130h] [rbp-348h]
  unsigned int v102; // [rsp+134h] [rbp-344h]
  int v103; // [rsp+138h] [rbp-340h]
  int v104; // [rsp+13Ch] [rbp-33Ch]
  int v105; // [rsp+140h] [rbp-338h]
  unsigned int v106; // [rsp+144h] [rbp-334h]
  int v107; // [rsp+148h] [rbp-330h]
  int v108; // [rsp+14Ch] [rbp-32Ch]
  int v109; // [rsp+150h] [rbp-328h]
  _OWORD v110[2]; // [rsp+158h] [rbp-320h] BYREF
  __int64 v111; // [rsp+178h] [rbp-300h]
  _BYTE v112[544]; // [rsp+180h] [rbp-2F8h] BYREF
  char v113; // [rsp+3A0h] [rbp-D8h] BYREF

  memset(v112, 0, sizeof(v112));
  v86 = v112;
  memset(v110, 0, sizeof(v110));
  v111 = 0LL;
  v56 = 0;
  DestinationString = 0LL;
  v64 = 0LL;
  v49 = 0LL;
  v47 = 156;
  P = &v113;
  v45[0] = 0;
  v91 = 0;
  v54 = 0;
  v99 = 0;
  v59 = 0;
  v87 = 0;
  v81 = 0;
  v82 = 0;
  v83 = 16;
  v60 = 0;
  v73 = 1;
  v61 = 0;
  v77 = 1;
  v62 = 0;
  v74 = 0;
  v63 = 0;
  v93 = 0;
  v57 = 0;
  v88 = 70;
  v89 = 8;
  v108 = 100000;
  v109 = 25;
  v51 = 0;
  v52 = 0;
  v103 = 0;
  v58 = 0;
  v92 = -2147483645;
  v100 = 0;
  v104 = 3;
  v105 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  v96 = 0;
  v53 = 0;
  v90 = 30000;
  v50 = 0;
  v78 = 2;
  v80 = 0x4000;
  v85 = 0;
  v98 = 0x40000000LL;
  v1 = 65534;
  v72 = 65534;
  v70 = 32;
  v71 = 512;
  v97 = 4;
  v79 = 0x4000;
  v55 = 0;
  if ( byte_1C00A7CDA != 1 )
  {
    v70 = 512;
    v71 = 0x2000;
  }
  v2 = NtfsInitializeTopLevelIrp((__int64)v110, 0, 0LL);
  memset(v112, 0, sizeof(v112));
  if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v86) >= 0 )
  {
    v3 = (__int64)v86;
    NtfsUpdateIrpContextWithTopLevel((__int64)v86, v2);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
    v84 = *(_OWORD *)L"fh";
    v4 = NtfsInitializeCompatibilityModeKeyPath();
    if ( v4 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, &NtfsCompatibilityModeKeyPath);
      v64 = *(_OWORD *)L"z|";
      while ( 1 )
      {
        if ( v4 == -1073741432 )
          NtfsCheckpointForLogFileFull(v3);
        if ( v3 )
          NtfsPreRequestProcessingExtend(v3, v4);
        *((_QWORD *)&v49 + 1) = L"DisableDeleteNotification";
        LODWORD(v49) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v91 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v49 + 1) = L"DisableDeleteNotificationDrain";
        LODWORD(v49) = 4063292;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
          v99 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v49 + 1) = L"NtfsDisable8dot3NameCreation";
        LODWORD(v49) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v64,
                                   (unsigned int)&v49,
                                   (unsigned int)&v47,
                                   (__int64)&P,
                                   (__int64)v45);
          if ( ValueKeyWithFallBack < 0 )
            v5 = 2;
          else
            v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        else
        {
          v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v5 > 3 )
          v5 = 2;
        v107 = v5;
        *((_QWORD *)&v49 + 1) = L"NtfsDisableLastAccessUpdate";
        LODWORD(v49) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v64,
                                   (unsigned int)&v49,
                                   (unsigned int)&v47,
                                   (__int64)&P,
                                   (__int64)v45);
          if ( ValueKeyWithFallBack >= 0 )
            v92 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
        }
        else
        {
          v92 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
          dword_1C00A85C4 |= 0x40000000u;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
        LODWORD(v49) = 6029402;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
          v100 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v49 + 1) = L"NtfsForceReadOnlyMount";
        LODWORD(v49) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack < 0 )
          v101 = 0;
        else
          v101 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v49 + 1) = L"NtfsDisableFileMetadataOptimization";
        LODWORD(v49) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v87 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v49 + 1) = L"NtfsDisableCompressionDelayedAllocation";
        LODWORD(v49) = 5242958;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v81 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v6 = v81;
        if ( v81 > 1 )
          v6 = 0;
        v81 = v6;
        *((_QWORD *)&v49 + 1) = L"NtfsDisableCompressionLimit";
        LODWORD(v49) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v82 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v7 = v82;
        if ( v82 > 1 )
          v7 = 0;
        v82 = v7;
        *((_QWORD *)&v49 + 1) = L"NtfsDisableSpotCorruptionHandling";
        LODWORD(v49) = 4456514;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v83 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v49 + 1) = L"NtfsBypassSpotCorruptionHandlingOnCritical";
        LODWORD(v49) = 5636180;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v73 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v8 = v73;
        if ( v73 > 0xF )
          v8 = 1;
        v73 = v8;
        *((_QWORD *)&v49 + 1) = L"NtfsMaxFspWorkerThreadsPerVolume";
        LODWORD(v49) = 4325440;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v74 = v9;
          if ( v9 )
          {
            if ( v9 >= 4 )
            {
              if ( v9 > 0x3E8 )
                v9 = 1000;
              v74 = v9;
            }
            else
            {
              v74 = 4;
            }
          }
          else
          {
            v74 = 10;
          }
          v63 = 1;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsMinTrimTotalSize";
        LODWORD(v49) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack < 0 )
        {
          v10 = 0x100000;
        }
        else
        {
          v75 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v75 >= 0x200000 )
            goto LABEL_66;
          v10 = 0x200000;
        }
        v75 = v10;
LABEL_66:
        *((_QWORD *)&v49 + 1) = L"NtfsMaxTrimTotalSize";
        LODWORD(v49) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack < 0 )
        {
          v76 = 0x40000000;
        }
        else
        {
          v76 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v76 < NtfsMinTrimTotalSize )
            v76 = NtfsMinTrimTotalSize;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsTrimListLengthThreshold";
        LODWORD(v49) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack < 0 )
        {
          v102 = 100000;
        }
        else
        {
          v102 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v102 < 0x2710 )
            goto LABEL_75;
        }
        v52 = 1;
LABEL_75:
        *((_QWORD *)&v49 + 1) = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
        LODWORD(v49) = 5767254;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack < 0 )
          v106 = 60000;
        else
          v106 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v49 + 1) = L"NtfsDisableTrueAsyncCachedReads";
        LODWORD(v49) = 4194366;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v93 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v57 = 1;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsFileMetadataOptimizationThreshold";
        LODWORD(v49) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v88 = v11;
          if ( v11 >= 0xA )
          {
            if ( v11 > 0x5A )
              v11 = 90;
            v88 = v11;
          }
          else
          {
            v88 = 10;
          }
        }
        *((_QWORD *)&v49 + 1) = L"NtfsMaxFileMetadataOptimizationThread";
        LODWORD(v49) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v89 = v12;
          if ( v12 )
          {
            if ( v12 > 0x3E8 )
              v12 = 1000;
            v89 = v12;
          }
          else
          {
            v89 = 1;
          }
        }
        *((_QWORD *)&v49 + 1) = L"NtfsEnableDirectAccess";
        LODWORD(v49) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v103 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v58 = 1;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsEnableDirCaseSensitivity";
        LODWORD(v49) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
          v104 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v49 + 1) = L"NtfsAllowQueryFreeSpaceConsiderPool";
        LODWORD(v49) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
          v105 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v49 + 1) = L"AllowHardLinkWithNoAccess";
        LODWORD(v49) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack < 0
          && (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack < 0) )
        {
          v94 = 0;
        }
        else
        {
          v94 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v49 + 1) = L"NtfsParallelFlushThreshold";
        LODWORD(v49) = 3538996;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v66 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v66 )
        {
          if ( v66 >= 0x64 )
          {
            v13 = v66;
            if ( v66 > 0xF4240 )
              v13 = 1000000;
            v66 = v13;
          }
          else
          {
            v66 = 100;
          }
        }
        else
        {
          v66 = 1000;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsParallelFlushWorkers";
        LODWORD(v49) = 3276848;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v67 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v67 )
        {
          v14 = v67;
          if ( v67 > 2 * NtfsNumberProcessors )
            v14 = 2 * NtfsNumberProcessors;
        }
        else
        {
          v14 = ((unsigned int)NtfsNumberProcessors >> 1) + 1;
        }
        v67 = v14;
        v95 = v14;
        *((_QWORD *)&v49 + 1) = L"NtfsMinLengthForAZeroWorker";
        LODWORD(v49) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v68 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v68 )
        {
          v15 = v68;
          if ( v68 < 0x400000 )
            v15 = 0x400000;
          v68 = v15;
        }
        else
        {
          v68 = 0x8000000;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsParallelZeroWorkers";
        LODWORD(v49) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v69 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v69 )
        {
          v16 = v69;
          if ( v69 > 0x10 )
            v16 = 16;
          v69 = v16;
        }
        else
        {
          v69 = 1;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsLockSystemFilePages";
        LODWORD(v49) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v77 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v17 = v77;
        if ( v77 > 3 )
          v17 = 1;
        v77 = v17;
        *((_QWORD *)&v49 + 1) = L"NtfsDisableIoPerf";
        LODWORD(v49) = 2359330;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v96 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v53 = 1;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsMaxAcceptableLatency";
        LODWORD(v49) = 3276848;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v90 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v50 = 1;
LABEL_148:
          if ( v90 == dword_1C00ACE4C || (unsigned int)(v90 - 1) > 0x1D4BF )
            v50 = 0;
          goto LABEL_151;
        }
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v90 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v50 = 1;
        }
        if ( v50 )
          goto LABEL_148;
LABEL_151:
        *((_QWORD *)&v49 + 1) = L"NtfsKsrVersion";
        LODWORD(v49) = 1966108;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v78 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v18 = v78;
        if ( v78 > 2 )
          v18 = 0;
        v78 = v18;
        *((_QWORD *)&v49 + 1) = L"NtfsMaxDelayCloseCount";
        LODWORD(v49) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
          v80 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        if ( v80 >= 0x10 )
        {
          v19 = v80;
          if ( v80 > 0x4000 )
            v19 = 0x4000;
          v80 = v19;
        }
        else
        {
          v19 = 16;
          v80 = 16;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsCachedRunsBinMaxLengthInBytes";
        LODWORD(v49) = 4456514;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v98 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v98 )
        {
          v20 = v98;
          if ( v98 < 0x4000000 )
            v20 = 0x4000000LL;
        }
        else
        {
          v20 = 0x40000000LL;
        }
        v98 = v20;
        *((_QWORD *)&v49 + 1) = L"NtfsDefaultTier";
        LODWORD(v49) = 2097182;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v85 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v49 + 1) = L"NtfsMaxCachedRuns";
        LODWORD(v49) = 2359330;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v1 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v72 = v1;
          if ( v1 )
          {
            if ( v1 >= 0x2328 )
            {
              if ( v1 > 0xFFFE )
                v1 = 65534;
            }
            else
            {
              v1 = 9000;
            }
          }
          else
          {
            v1 = 65534;
          }
          v72 = v1;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsInitialCachedRuns";
        LODWORD(v49) = 2883626;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v70 = v21;
          if ( v21 )
          {
            if ( v21 >= 0x20 )
            {
              if ( v21 > v1 )
                v21 = v1;
              v70 = v21;
            }
            else
            {
              v70 = 32;
            }
          }
          else
          {
            v22 = 512;
            if ( byte_1C00A7CDA == 1 )
              v22 = 32;
            v70 = v22;
          }
        }
        *((_QWORD *)&v49 + 1) = L"NtfsCachedRunsDelta";
        LODWORD(v49) = 2621478;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v23 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v71 = v23;
          if ( v23 )
          {
            if ( v23 >= 0x200 )
            {
              if ( v23 > v1 )
                v23 = v1;
              v71 = v23;
            }
            else
            {
              v71 = 512;
            }
          }
          else
          {
            v24 = 0x2000;
            if ( byte_1C00A7CDA == 1 )
              v24 = 512;
            v71 = v24;
          }
        }
        *((_QWORD *)&v49 + 1) = L"NtfsCachedRunsLimitMode";
        LODWORD(v49) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v25 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v97 = v25;
          if ( (unsigned int)(v25 - 1) > 3 )
            v25 = 4;
          v97 = v25;
        }
        *((_QWORD *)&v49 + 1) = L"NtfsCachedRunsInsertLimit";
        LODWORD(v49) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v64,
                                 (unsigned int)&v49,
                                 (unsigned int)&v47,
                                 (__int64)&P,
                                 (__int64)v45);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v26 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v79 = v26;
          if ( v26 )
          {
            if ( v26 >= 0x400 )
            {
              if ( v26 > v1 )
                v26 = v1;
              v79 = v26;
            }
            else
            {
              v79 = 1024;
            }
          }
          else
          {
            v79 = 0x4000;
          }
        }
        v27 = 1;
        *((_QWORD *)&v49 + 1) = L"NtfsLimitPhysicalSectorSize";
        LODWORD(v49) = 2097206;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v27 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v28 = 0;
        *((_QWORD *)&v49 + 1) = L"NtfsDirectoryEnumCancellation";
        LODWORD(v49) = 2097210;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v28 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v29 = 0;
        *((_QWORD *)&v49 + 1) = L"EnforceDirectoryChangeNotificationPermissionCheck";
        LODWORD(v49) = 6553698;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v84, &v49, &v47, &P, v45);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v64,
                                       (unsigned int)&v49,
                                       (unsigned int)&v47,
                                       (__int64)&P,
                                       (__int64)v45),
              ValueKeyWithFallBack >= 0) )
        {
          v29 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v56 = 1;
        v30 = dword_1C00A81B8;
        if ( v91 == 1 )
        {
          if ( (dword_1C00A81B8 & 0x80000) != 0 )
            goto LABEL_228;
          v30 = dword_1C00A81B8 | 0x80000;
        }
        else
        {
          if ( (dword_1C00A81B8 & 0x80000) == 0 )
            goto LABEL_228;
          v30 = dword_1C00A81B8 & 0xFFF7FFFF;
        }
        dword_1C00A81B8 = v30;
        v54 = 1;
LABEL_228:
        if ( v99 == 1 )
          v31 = v30 | 0x20000;
        else
          v31 = v30 & 0xFFFDFFFF;
        dword_1C00A81B8 = v31;
        if ( dword_1C00A7EB4 != v107 )
        {
          dword_1C00A7EB4 = v107;
          v59 = 1;
        }
        dword_1C00A85C4 = v92;
        qword_1C00A85C8 = (unsigned __int64)v100 << 30;
        if ( v101 )
          v32 = v31 | 0x10;
        else
          v32 = v31 & 0xFFFFFFEF;
        dword_1C00A81B8 = v32;
        if ( (v87 & 1) != 0 )
          v33 = v32 | 4;
        else
          v33 = v32 & 0xFFFFFFFB;
        dword_1C00A81B8 = v33;
        if ( (v87 & 2) != 0 )
          v34 = v33 | 8;
        else
          v34 = v33 & 0xFFFFFFF7;
        dword_1C00A81B8 = v34;
        if ( v81 == 1 )
          v35 = v34 | 0x100;
        else
          v35 = v34 & 0xFFFFFEFF;
        dword_1C00A81B8 = v35;
        if ( v82 == 1 )
          v36 = v35 | 0x200;
        else
          v36 = v35 & 0xFFFFFDFF;
        dword_1C00A81B8 = v36;
        if ( v83 > 0xF )
          v83 = (v36 >> 14) & 1;
        if ( dword_1C00A7EB8 != v83 )
        {
          dword_1C00A7EB8 = v83;
          v60 = 1;
        }
        if ( dword_1C00A7EBC != v73 )
        {
          dword_1C00A7EBC = v73;
          v61 = 1;
        }
        if ( v63 && a1 && dword_1C00A85B0 != v74 )
        {
          dword_1C00A85B0 = v74;
          dword_1C00A85C0 = v74 < 0x2EE ? 1000 : 2000;
        }
        v37 = v75;
        if ( NtfsMaxTrimTotalSize < v75 )
        {
          v37 = (unsigned int)NtfsMaxTrimTotalSize;
          v75 = NtfsMaxTrimTotalSize;
          v51 = 1;
        }
        v38 = NtfsMinTrimTotalSize;
        if ( NtfsMinTrimTotalSize != (_DWORD)v37 )
        {
          if ( (!v86 || (*((_DWORD *)v86 + 4) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v37, &ntfsinit_c6305, v37);
            LODWORD(v37) = v75;
          }
          v38 = v37;
          NtfsMinTrimTotalSize = v37;
          v51 = 1;
        }
        v39 = v76;
        if ( v76 < v38 )
          v39 = v38;
        v76 = v39;
        if ( NtfsMaxTrimTotalSize != (_DWORD)v39 )
        {
          if ( (!v86 || (*((_DWORD *)v86 + 4) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v39, &ntfsinit_c6326, v39);
            LODWORD(v39) = v76;
          }
          NtfsMaxTrimTotalSize = v39;
          v51 = 1;
        }
        if ( v52 )
          NtfsTrimListLengthThreshold = v102;
        NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v106 / (unsigned int)dword_1C00A7EB0;
        if ( v57 )
        {
          if ( v93 )
          {
            if ( v93 == 1 )
              LOBYTE(word_1C00A85D0) = 1;
          }
          else
          {
            LOBYTE(word_1C00A85D0) = 0;
          }
        }
        if ( v88 != dword_1C00A85B4 )
          dword_1C00A85B4 = v88;
        if ( v89 != dword_1C00A83A4 )
          dword_1C00A83A4 = v89;
        if ( v108 != dword_1C00A85B8 )
          dword_1C00A85B8 = 100000;
        if ( v109 != dword_1C00A85BC )
          dword_1C00A85BC = 25;
        if ( v58 )
          HIBYTE(word_1C00A85D0) = v103 != 0;
        dword_1C00A85D4 = v104;
        if ( v105 )
        {
          if ( dword_1C00A81B8 < 0 )
            goto LABEL_297;
          v40 = dword_1C00A81B8 | 0x80000000;
        }
        else
        {
          if ( dword_1C00A81B8 >= 0 )
            goto LABEL_297;
          v40 = dword_1C00A81B8 & 0x7FFFFFFF;
        }
        dword_1C00A81B8 = v40;
LABEL_297:
        byte_1C00A85D2 = v94 == 1;
        dword_1C00A85D8 = v66;
        dword_1C00A85DC = v95;
        dword_1C00A8760 = v68;
        dword_1C00A8764 = v69;
        if ( dword_1C00A8714 != v77 )
        {
          dword_1C00A8714 = v77;
          v62 = 1;
        }
        if ( v53 )
          IoPerfRegistryConfig = v96 != 0;
        if ( v50 )
          dword_1C00ACE4C = v90;
        dword_1C00A86EC = v78;
        v41 = NtfsMaxDelayCloseCount;
        if ( !NtfsMaxDelayCloseCount )
        {
          v41 = 0x4000;
          NtfsMaxDelayCloseCount = 0x4000;
        }
        if ( v19 < v41 )
        {
          NtfsMinDelayCloseCount = 4 * v19 / 5;
          NtfsMaxDelayCloseCount = v19;
        }
        else
        {
          NtfsMaxDelayCloseCount = v19;
          NtfsMinDelayCloseCount = 4 * v19 / 5;
        }
        v42 = (unsigned __int8)FsRtlIsMobileOS() == 0;
        v43 = NtfsMinDelayCloseCount;
        if ( v42 )
          v43 = 2 * NtfsMinDelayCloseCount;
        NtfsThrottleCreates = v43;
        if ( qword_1C00A8758 != v20 )
        {
          qword_1C00A8758 = v20;
          v55 = 1;
        }
        if ( (unsigned int)(v85 - 1) <= 1 )
          dword_1C00A876C = v85;
        else
          dword_1C00A876C = (byte_1C00A7CDA == 1) + 1;
        if ( word_1C00A8770 != (_WORD)v72 )
        {
          word_1C00A8770 = v72;
          v55 = 1;
        }
        word_1C00A8772 = v70;
        word_1C00A8774 = v71;
        dword_1C00A8778 = v97;
        word_1C00A877C = v79;
        byte_1C00A8756 = v27 != 0;
        byte_1C00A8757 = v28 == 1;
        byte_1C00A877E = v29 != 0;
        ExReleaseResourceLite(&Resource);
        v56 = 0;
        if ( a1 )
        {
          v44 = (__int64)v86;
          if ( v54 )
            NtfsForEachVcb(
              (__int64)v86,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateDeleteNotificationVolumeSetting,
              0LL,
              0);
          if ( v51 )
            NtfsForEachVcb(
              v44,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateTrimLimitsVolumeSetting,
              0LL,
              0);
          if ( v59 )
            NtfsForEachVcb(
              v44,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateShortNameCreationVolumeSetting,
              0LL,
              0);
          if ( v60 || v61 )
            NtfsForEachVcb(
              v44,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateCorruptionHandlingVolumeSetting,
              0LL,
              0);
          if ( v62 )
            NtfsForEachVcb(
              v44,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateLockSystemFilePagesVolumeSetting,
              0LL,
              1);
          if ( v55 )
            NtfsForEachVcb(
              v44,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateVcbStateToReloadClusters,
              0LL,
              0);
          if ( v50 )
            IoPerfRegistryUpdateConfig();
        }
        v3 = (__int64)v86;
        NtfsExtendedCompleteRequestInternal((__int64)v86, 0LL, 0, 0LL, 1);
        v4 = ValueKeyWithFallBack;
        if ( ValueKeyWithFallBack != -1073741608 && ValueKeyWithFallBack != -1073741432 )
          break;
        v1 = v72;
      }
    }
    if ( v45[0] )
      ExFreePoolWithTag(P, 0);
    ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
    KeLeaveCriticalRegion();
  }
}
