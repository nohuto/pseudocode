/*
 * XREFs of NtfsUpdateDynamicRegistrySettings
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     IoPerfRegistryUpdateConfig
 *     McTemplateU0q_EtwWriteTransfer
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsForEachVcb
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsQueryValueKey
 *     NtfsQueryValueKeyWithFallBack
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  unsigned int v1; // esi
  ULONG_PTR v2; // rdi
  _LIST_ENTRY *v3; // r14
  __int64 v4; // rcx
  int v5; // edi
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // edx
  int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v14; // edi
  unsigned int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // r12d
  __int64 v21; // r13
  unsigned int v22; // edx
  int v23; // ecx
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // edx
  unsigned int v27; // edx
  int v28; // r14d
  int v29; // esi
  int v30; // edi
  unsigned int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  unsigned int v37; // ecx
  __int64 v38; // rcx
  unsigned int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  unsigned int v42; // r8d
  bool v43; // zf
  int v44; // eax
  __int64 v45; // rdi
  _BYTE v46[4]; // [rsp+30h] [rbp-448h] BYREF
  NTSTATUS v47; // [rsp+34h] [rbp-444h]
  ULONG v48; // [rsp+38h] [rbp-440h] BYREF
  PVOID P; // [rsp+40h] [rbp-438h] BYREF
  UNICODE_STRING v50; // [rsp+48h] [rbp-430h] BYREF
  char v51; // [rsp+58h] [rbp-420h]
  char v52; // [rsp+59h] [rbp-41Fh]
  char v53; // [rsp+5Ah] [rbp-41Eh]
  char v54; // [rsp+5Bh] [rbp-41Dh]
  char v55; // [rsp+5Ch] [rbp-41Ch]
  char v56; // [rsp+5Dh] [rbp-41Bh]
  char v57; // [rsp+5Eh] [rbp-41Ah]
  char v58; // [rsp+5Fh] [rbp-419h]
  char v59; // [rsp+60h] [rbp-418h]
  char v60; // [rsp+61h] [rbp-417h]
  char v61; // [rsp+62h] [rbp-416h]
  char v62; // [rsp+63h] [rbp-415h]
  char v63; // [rsp+64h] [rbp-414h]
  char v64; // [rsp+65h] [rbp-413h]
  UNICODE_STRING v65; // [rsp+68h] [rbp-410h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-400h] BYREF
  unsigned int v67; // [rsp+88h] [rbp-3F0h]
  unsigned int v68; // [rsp+8Ch] [rbp-3ECh]
  unsigned int v69; // [rsp+90h] [rbp-3E8h]
  unsigned int v70; // [rsp+94h] [rbp-3E4h]
  int v71; // [rsp+98h] [rbp-3E0h]
  int v72; // [rsp+9Ch] [rbp-3DCh]
  int v73; // [rsp+A0h] [rbp-3D8h]
  unsigned int v74; // [rsp+A4h] [rbp-3D4h]
  unsigned int v75; // [rsp+A8h] [rbp-3D0h]
  unsigned int v76; // [rsp+ACh] [rbp-3CCh]
  unsigned int v77; // [rsp+B0h] [rbp-3C8h]
  unsigned int v78; // [rsp+B4h] [rbp-3C4h]
  unsigned int v79; // [rsp+B8h] [rbp-3C0h]
  int v80; // [rsp+BCh] [rbp-3BCh]
  unsigned int v81; // [rsp+C0h] [rbp-3B8h]
  unsigned int v82; // [rsp+C4h] [rbp-3B4h]
  unsigned int v83; // [rsp+C8h] [rbp-3B0h]
  unsigned int v84; // [rsp+CCh] [rbp-3ACh]
  UNICODE_STRING v85; // [rsp+D0h] [rbp-3A8h] BYREF
  int v86; // [rsp+E0h] [rbp-398h]
  _LIST_ENTRY *v87; // [rsp+E8h] [rbp-390h] BYREF
  int v88; // [rsp+F0h] [rbp-388h]
  int v89; // [rsp+F4h] [rbp-384h]
  int v90; // [rsp+F8h] [rbp-380h]
  int v91; // [rsp+FCh] [rbp-37Ch]
  int v92; // [rsp+100h] [rbp-378h]
  int v93; // [rsp+104h] [rbp-374h]
  int v94; // [rsp+108h] [rbp-370h]
  int v95; // [rsp+10Ch] [rbp-36Ch]
  int v96; // [rsp+110h] [rbp-368h]
  int v97; // [rsp+114h] [rbp-364h]
  int v98; // [rsp+118h] [rbp-360h]
  unsigned __int64 v99; // [rsp+120h] [rbp-358h]
  int v100; // [rsp+128h] [rbp-350h]
  unsigned int v101; // [rsp+12Ch] [rbp-34Ch]
  int v102; // [rsp+130h] [rbp-348h]
  unsigned int v103; // [rsp+134h] [rbp-344h]
  int v104; // [rsp+138h] [rbp-340h]
  int v105; // [rsp+13Ch] [rbp-33Ch]
  int v106; // [rsp+140h] [rbp-338h]
  unsigned int v107; // [rsp+144h] [rbp-334h]
  int v108; // [rsp+148h] [rbp-330h]
  int v109; // [rsp+14Ch] [rbp-32Ch]
  int v110; // [rsp+150h] [rbp-328h]
  _OWORD v111[2]; // [rsp+158h] [rbp-320h] BYREF
  __int64 v112; // [rsp+178h] [rbp-300h]
  _BYTE v113[544]; // [rsp+180h] [rbp-2F8h] BYREF
  char v114; // [rsp+3A0h] [rbp-D8h] BYREF

  memset(v113, 0, sizeof(v113));
  v87 = (_LIST_ENTRY *)v113;
  memset(v111, 0, sizeof(v111));
  v112 = 0LL;
  v57 = 0;
  DestinationString = 0LL;
  v65 = 0LL;
  v50 = 0LL;
  v48 = 156;
  P = &v114;
  v46[0] = 0;
  v92 = 0;
  v55 = 0;
  v100 = 0;
  v60 = 0;
  v88 = 0;
  v82 = 0;
  v83 = 0;
  v84 = 16;
  v61 = 0;
  v74 = 1;
  v62 = 0;
  v78 = 1;
  v63 = 0;
  v75 = 0;
  v64 = 0;
  v94 = 0;
  v58 = 0;
  v89 = 70;
  v90 = 8;
  v109 = 100000;
  v110 = 25;
  v52 = 0;
  v53 = 0;
  v104 = 0;
  v59 = 0;
  v93 = -2147483645;
  v101 = 0;
  v105 = 3;
  v106 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v97 = 0;
  v54 = 0;
  v91 = 30000;
  v51 = 0;
  v79 = 2;
  v81 = 0x4000;
  v86 = 0;
  v99 = 0x40000000LL;
  v1 = 65534;
  v73 = 65534;
  v71 = 32;
  v72 = 512;
  v98 = 4;
  v80 = 0x4000;
  v56 = 0;
  if ( byte_1C00A7CDA != 1 )
  {
    v71 = 512;
    v72 = 0x2000;
  }
  v2 = NtfsInitializeTopLevelIrp((__int64)v111, 0, 0LL);
  memset(v113, 0, sizeof(v113));
  if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v87) >= 0 )
  {
    v3 = v87;
    NtfsUpdateIrpContextWithTopLevel((__int64)v87, v2);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
    v85 = *(UNICODE_STRING *)L"fh";
    v5 = NtfsInitializeCompatibilityModeKeyPath(v4);
    if ( v5 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, NtfsCompatibilityModeKeyPath);
      v65 = *(UNICODE_STRING *)L"z|";
      while ( 1 )
      {
        if ( v5 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v3);
        }
        if ( v3 )
        {
          NtfsPreRequestProcessingExtend((__int64)v3, v5);
        }
        v50.Buffer = L"DisableDeleteNotification";
        *(_DWORD *)&v50.Length = 3407922;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v92 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v50.Buffer = L"DisableDeleteNotificationDrain";
        *(_DWORD *)&v50.Length = 4063292;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v100 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v50.Buffer = L"NtfsDisable8dot3NameCreation";
        *(_DWORD *)&v50.Length = 3801144;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 < 0 )
        {
          v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
          if ( v47 < 0 )
          {
            v6 = 2;
          }
          else
          {
            v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          }
        }
        else
        {
          v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v6 > 3 )
        {
          v6 = 2;
        }
        v108 = v6;
        v50.Buffer = (PWCH)L"NtfsDisableLastAccessUpdate";
        *(_DWORD *)&v50.Length = 3670070;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 < 0 )
        {
          v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
          if ( v47 >= 0 )
          {
            v93 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
          }
        }
        else
        {
          v93 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
          dword_1C00A85C4 |= 0x40000000u;
        }
        v50.Buffer = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
        *(_DWORD *)&v50.Length = 6029402;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v101 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v50.Buffer = L"NtfsForceReadOnlyMount";
        *(_DWORD *)&v50.Length = 3014700;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 < 0 )
        {
          v102 = 0;
        }
        else
        {
          v102 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v50.Buffer = L"NtfsDisableFileMetadataOptimization";
        *(_DWORD *)&v50.Length = 4718662;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v88 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v50.Buffer = L"NtfsDisableCompressionDelayedAllocation";
        *(_DWORD *)&v50.Length = 5242958;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v82 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v7 = v82;
        if ( v82 > 1 )
        {
          v7 = 0;
        }
        v82 = v7;
        v50.Buffer = L"NtfsDisableCompressionLimit";
        *(_DWORD *)&v50.Length = 3670070;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v83 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v8 = v83;
        if ( v83 > 1 )
        {
          v8 = 0;
        }
        v83 = v8;
        v50.Buffer = L"NtfsDisableSpotCorruptionHandling";
        *(_DWORD *)&v50.Length = 4456514;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v84 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v50.Buffer = L"NtfsBypassSpotCorruptionHandlingOnCritical";
        *(_DWORD *)&v50.Length = 5636180;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v74 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v9 = v74;
        if ( v74 > 0xF )
        {
          v9 = 1;
        }
        v74 = v9;
        v50.Buffer = L"NtfsMaxFspWorkerThreadsPerVolume";
        *(_DWORD *)&v50.Length = 4325440;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v75 = v10;
          if ( v10 )
          {
            if ( v10 >= 4 )
            {
              if ( v10 > 0x3E8 )
              {
                v10 = 1000;
              }
              v75 = v10;
            }
            else
            {
              v75 = 4;
            }
          }
          else
          {
            v75 = 10;
          }
          v64 = 1;
        }
        v50.Buffer = L"NtfsMinTrimTotalSize";
        *(_DWORD *)&v50.Length = 2752552;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 < 0 )
        {
          v11 = 0x100000;
        }
        else
        {
          v76 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v76 >= 0x200000 )
          {
            goto LABEL_66;
          }
          v11 = 0x200000;
        }
        v76 = v11;
LABEL_66:
        v50.Buffer = L"NtfsMaxTrimTotalSize";
        *(_DWORD *)&v50.Length = 2752552;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 < 0 )
        {
          v77 = 0x40000000;
        }
        else
        {
          v77 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v77 < NtfsMinTrimTotalSize )
          {
            v77 = NtfsMinTrimTotalSize;
          }
        }
        v50.Buffer = L"NtfsTrimListLengthThreshold";
        *(_DWORD *)&v50.Length = 3670070;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 < 0 )
        {
          v103 = 100000;
        }
        else
        {
          v103 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v103 < 0x2710 )
          {
            goto LABEL_75;
          }
        }
        v53 = 1;
LABEL_75:
        v50.Buffer = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
        *(_DWORD *)&v50.Length = 5767254;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 < 0 )
        {
          v107 = 60000;
        }
        else
        {
          v107 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v50.Buffer = L"NtfsDisableTrueAsyncCachedReads";
        *(_DWORD *)&v50.Length = 4194366;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v94 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v58 = 1;
        }
        v50.Buffer = L"NtfsFileMetadataOptimizationThreshold";
        *(_DWORD *)&v50.Length = 4980810;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v89 = v12;
          if ( v12 >= 0xA )
          {
            if ( v12 > 0x5A )
            {
              v12 = 90;
            }
            v89 = v12;
          }
          else
          {
            v89 = 10;
          }
        }
        v50.Buffer = L"NtfsMaxFileMetadataOptimizationThread";
        *(_DWORD *)&v50.Length = 4980810;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v90 = v13;
          if ( v13 )
          {
            if ( v13 > 0x3E8 )
            {
              v13 = 1000;
            }
            v90 = v13;
          }
          else
          {
            v90 = 1;
          }
        }
        v50.Buffer = L"NtfsEnableDirectAccess";
        *(_DWORD *)&v50.Length = 3014700;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v104 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v59 = 1;
        }
        v50.Buffer = L"NtfsEnableDirCaseSensitivity";
        *(_DWORD *)&v50.Length = 3801144;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v105 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v50.Buffer = L"NtfsAllowQueryFreeSpaceConsiderPool";
        *(_DWORD *)&v50.Length = 4718662;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v106 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v50.Buffer = L"AllowHardLinkWithNoAccess";
        *(_DWORD *)&v50.Length = 3407922;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 < 0 && (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 < 0) )
        {
          v95 = 0;
        }
        else
        {
          v95 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v50.Buffer = L"NtfsParallelFlushThreshold";
        *(_DWORD *)&v50.Length = 3538996;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v67 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v67 )
        {
          if ( v67 >= 0x64 )
          {
            v14 = v67;
            if ( v67 > 0xF4240 )
            {
              v14 = 1000000;
            }
            v67 = v14;
          }
          else
          {
            v67 = 100;
          }
        }
        else
        {
          v67 = 1000;
        }
        v50.Buffer = L"NtfsParallelFlushWorkers";
        *(_DWORD *)&v50.Length = 3276848;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v68 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v68 )
        {
          v15 = v68;
          if ( v68 > 2 * NtfsNumberProcessors )
          {
            v15 = 2 * NtfsNumberProcessors;
          }
        }
        else
        {
          v15 = ((unsigned int)NtfsNumberProcessors >> 1) + 1;
        }
        v68 = v15;
        v96 = v15;
        v50.Buffer = L"NtfsMinLengthForAZeroWorker";
        *(_DWORD *)&v50.Length = 3670070;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v69 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v69 )
        {
          v16 = v69;
          if ( v69 < 0x400000 )
          {
            v16 = 0x400000;
          }
          v69 = v16;
        }
        else
        {
          v69 = 0x8000000;
        }
        v50.Buffer = L"NtfsParallelZeroWorkers";
        *(_DWORD *)&v50.Length = 3145774;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v70 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v70 )
        {
          v17 = v70;
          if ( v70 > 0x10 )
          {
            v17 = 16;
          }
          v70 = v17;
        }
        else
        {
          v70 = 1;
        }
        v50.Buffer = L"NtfsLockSystemFilePages";
        *(_DWORD *)&v50.Length = 3145774;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v78 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v18 = v78;
        if ( v78 > 3 )
        {
          v18 = 1;
        }
        v78 = v18;
        v50.Buffer = L"NtfsDisableIoPerf";
        *(_DWORD *)&v50.Length = 2359330;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v97 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v54 = 1;
        }
        v50.Buffer = L"NtfsMaxAcceptableLatency";
        *(_DWORD *)&v50.Length = 3276848;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v91 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v51 = 1;
LABEL_148:
          if ( v91 == dword_1C00ACE4C || (unsigned int)(v91 - 1) > 0x1D4BF )
          {
            v51 = 0;
          }
          goto LABEL_151;
        }
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v91 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v51 = 1;
        }
        if ( v51 )
        {
          goto LABEL_148;
        }
LABEL_151:
        v50.Buffer = L"NtfsKsrVersion";
        *(_DWORD *)&v50.Length = 1966108;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v79 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v19 = v79;
        if ( v79 > 2 )
        {
          v19 = 0;
        }
        v79 = v19;
        v50.Buffer = L"NtfsMaxDelayCloseCount";
        *(_DWORD *)&v50.Length = 3014700;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v81 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v81 >= 0x10 )
        {
          v20 = v81;
          if ( v81 > 0x4000 )
          {
            v20 = 0x4000;
          }
          v81 = v20;
        }
        else
        {
          v20 = 16;
          v81 = 16;
        }
        v50.Buffer = L"NtfsCachedRunsBinMaxLengthInBytes";
        *(_DWORD *)&v50.Length = 4456514;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v99 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v99 )
        {
          v21 = v99;
          if ( v99 < 0x4000000 )
          {
            v21 = 0x4000000LL;
          }
        }
        else
        {
          v21 = 0x40000000LL;
        }
        v99 = v21;
        v50.Buffer = L"NtfsDefaultTier";
        *(_DWORD *)&v50.Length = 2097182;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v86 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v50.Buffer = L"NtfsMaxCachedRuns";
        *(_DWORD *)&v50.Length = 2359330;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v1 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v73 = v1;
          if ( v1 )
          {
            if ( v1 >= 0x2328 )
            {
              if ( v1 > 0xFFFE )
              {
                v1 = 65534;
              }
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
          v73 = v1;
        }
        v50.Buffer = L"NtfsInitialCachedRuns";
        *(_DWORD *)&v50.Length = 2883626;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v71 = v22;
          if ( v22 )
          {
            if ( v22 >= 0x20 )
            {
              if ( v22 > v1 )
              {
                v22 = v1;
              }
              v71 = v22;
            }
            else
            {
              v71 = 32;
            }
          }
          else
          {
            v23 = 512;
            if ( byte_1C00A7CDA == 1 )
            {
              v23 = 32;
            }
            v71 = v23;
          }
        }
        v50.Buffer = L"NtfsCachedRunsDelta";
        *(_DWORD *)&v50.Length = 2621478;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v24 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v72 = v24;
          if ( v24 )
          {
            if ( v24 >= 0x200 )
            {
              if ( v24 > v1 )
              {
                v24 = v1;
              }
              v72 = v24;
            }
            else
            {
              v72 = 512;
            }
          }
          else
          {
            v25 = 0x2000;
            if ( byte_1C00A7CDA == 1 )
            {
              v25 = 512;
            }
            v72 = v25;
          }
        }
        v50.Buffer = L"NtfsCachedRunsLimitMode";
        *(_DWORD *)&v50.Length = 3145774;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v26 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v98 = v26;
          if ( (unsigned int)(v26 - 1) > 3 )
          {
            v26 = 4;
          }
          v98 = v26;
        }
        v50.Buffer = L"NtfsCachedRunsInsertLimit";
        *(_DWORD *)&v50.Length = 3407922;
        v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46);
        if ( v47 >= 0 )
        {
          v27 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v80 = v27;
          if ( v27 )
          {
            if ( v27 >= 0x400 )
            {
              if ( v27 > v1 )
              {
                v27 = v1;
              }
              v80 = v27;
            }
            else
            {
              v80 = 1024;
            }
          }
          else
          {
            v80 = 0x4000;
          }
        }
        v28 = 1;
        v50.Buffer = L"NtfsLimitPhysicalSectorSize";
        *(_DWORD *)&v50.Length = 2097206;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v28 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v29 = 0;
        v50.Buffer = L"NtfsDirectoryEnumCancellation";
        *(_DWORD *)&v50.Length = 2097210;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v29 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v30 = 0;
        v50.Buffer = L"EnforceDirectoryChangeNotificationPermissionCheck";
        *(_DWORD *)&v50.Length = 6553698;
        v47 = NtfsQueryValueKey(&v85, &v50, &v48, &P, v46);
        if ( v47 >= 0 || (v47 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v65, &v50, &v48, &P, v46), v47 >= 0) )
        {
          v30 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v57 = 1;
        v31 = dword_1C00A81B8;
        if ( v92 == 1 )
        {
          if ( (dword_1C00A81B8 & 0x80000) != 0 )
          {
            goto LABEL_228;
          }
          v31 = dword_1C00A81B8 | 0x80000;
        }
        else
        {
          if ( (dword_1C00A81B8 & 0x80000) == 0 )
          {
            goto LABEL_228;
          }
          v31 = dword_1C00A81B8 & 0xFFF7FFFF;
        }
        dword_1C00A81B8 = v31;
        v55 = 1;
LABEL_228:
        if ( v100 == 1 )
        {
          v32 = v31 | 0x20000;
        }
        else
        {
          v32 = v31 & 0xFFFDFFFF;
        }
        dword_1C00A81B8 = v32;
        if ( dword_1C00A7EB4 != v108 )
        {
          dword_1C00A7EB4 = v108;
          v60 = 1;
        }
        dword_1C00A85C4 = v93;
        qword_1C00A85C8 = (unsigned __int64)v101 << 30;
        if ( v102 )
        {
          v33 = v32 | 0x10;
        }
        else
        {
          v33 = v32 & 0xFFFFFFEF;
        }
        dword_1C00A81B8 = v33;
        if ( (v88 & 1) != 0 )
        {
          v34 = v33 | 4;
        }
        else
        {
          v34 = v33 & 0xFFFFFFFB;
        }
        dword_1C00A81B8 = v34;
        if ( (v88 & 2) != 0 )
        {
          v35 = v34 | 8;
        }
        else
        {
          v35 = v34 & 0xFFFFFFF7;
        }
        dword_1C00A81B8 = v35;
        if ( v82 == 1 )
        {
          v36 = v35 | 0x100;
        }
        else
        {
          v36 = v35 & 0xFFFFFEFF;
        }
        dword_1C00A81B8 = v36;
        if ( v83 == 1 )
        {
          v37 = v36 | 0x200;
        }
        else
        {
          v37 = v36 & 0xFFFFFDFF;
        }
        dword_1C00A81B8 = v37;
        if ( v84 > 0xF )
        {
          v84 = (v37 >> 14) & 1;
        }
        if ( dword_1C00A7EB8 != v84 )
        {
          dword_1C00A7EB8 = v84;
          v61 = 1;
        }
        if ( dword_1C00A7EBC != v74 )
        {
          dword_1C00A7EBC = v74;
          v62 = 1;
        }
        if ( v64 && a1 && dword_1C00A85B0 != v75 )
        {
          dword_1C00A85B0 = v75;
          dword_1C00A85C0 = v75 < 0x2EE ? 1000 : 2000;
        }
        v38 = v76;
        if ( NtfsMaxTrimTotalSize < v76 )
        {
          v38 = (unsigned int)NtfsMaxTrimTotalSize;
          v76 = NtfsMaxTrimTotalSize;
          v52 = 1;
        }
        v39 = NtfsMinTrimTotalSize;
        if ( NtfsMinTrimTotalSize != (_DWORD)v38 )
        {
          if ( (!v87 || ((__int64)v87[1].Flink & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v38, &ntfsinit_c6309, v38);
            LODWORD(v38) = v76;
          }
          v39 = v38;
          NtfsMinTrimTotalSize = v38;
          v52 = 1;
        }
        v40 = v77;
        if ( v77 < v39 )
        {
          v40 = v39;
        }
        v77 = v40;
        if ( NtfsMaxTrimTotalSize != (_DWORD)v40 )
        {
          if ( (!v87 || ((__int64)v87[1].Flink & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v40, &ntfsinit_c6330, v40);
            LODWORD(v40) = v77;
          }
          NtfsMaxTrimTotalSize = v40;
          v52 = 1;
        }
        if ( v53 )
        {
          NtfsTrimListLengthThreshold = v103;
        }
        NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v107 / (unsigned int)dword_1C00A7EB0;
        if ( v58 )
        {
          if ( v94 )
          {
            if ( v94 == 1 )
            {
              LOBYTE(word_1C00A85D0) = 1;
            }
          }
          else
          {
            LOBYTE(word_1C00A85D0) = 0;
          }
        }
        if ( v89 != dword_1C00A85B4 )
        {
          dword_1C00A85B4 = v89;
        }
        if ( v90 != dword_1C00A83A4 )
        {
          dword_1C00A83A4 = v90;
        }
        if ( v109 != dword_1C00A85B8 )
        {
          dword_1C00A85B8 = 100000;
        }
        if ( v110 != dword_1C00A85BC )
        {
          dword_1C00A85BC = 25;
        }
        if ( v59 )
        {
          HIBYTE(word_1C00A85D0) = v104 != 0;
        }
        dword_1C00A85D4 = v105;
        if ( v106 )
        {
          if ( dword_1C00A81B8 < 0 )
          {
            goto LABEL_297;
          }
          v41 = dword_1C00A81B8 | 0x80000000;
        }
        else
        {
          if ( dword_1C00A81B8 >= 0 )
          {
            goto LABEL_297;
          }
          v41 = dword_1C00A81B8 & 0x7FFFFFFF;
        }
        dword_1C00A81B8 = v41;
LABEL_297:
        byte_1C00A85D2 = v95 == 1;
        dword_1C00A85D8 = v67;
        dword_1C00A85DC = v96;
        dword_1C00A8760 = v69;
        dword_1C00A8764 = v70;
        if ( dword_1C00A8714 != v78 )
        {
          dword_1C00A8714 = v78;
          v63 = 1;
        }
        if ( v54 )
        {
          IoPerfRegistryConfig = v97 != 0;
        }
        if ( v51 )
        {
          dword_1C00ACE4C = v91;
        }
        dword_1C00A86EC = v79;
        v42 = NtfsMaxDelayCloseCount;
        if ( !NtfsMaxDelayCloseCount )
        {
          v42 = 0x4000;
          NtfsMaxDelayCloseCount = 0x4000;
        }
        if ( v20 < v42 )
        {
          NtfsMinDelayCloseCount = 4 * v20 / 5;
          NtfsMaxDelayCloseCount = v20;
        }
        else
        {
          NtfsMaxDelayCloseCount = v20;
          NtfsMinDelayCloseCount = 4 * v20 / 5;
        }
        v43 = FsRtlIsMobileOS() == 0;
        v44 = NtfsMinDelayCloseCount;
        if ( v43 )
        {
          v44 = 2 * NtfsMinDelayCloseCount;
        }
        NtfsThrottleCreates = v44;
        if ( qword_1C00A8758 != v21 )
        {
          qword_1C00A8758 = v21;
          v56 = 1;
        }
        if ( (unsigned int)(v86 - 1) <= 1 )
        {
          dword_1C00A876C = v86;
        }
        else
        {
          dword_1C00A876C = (byte_1C00A7CDA == 1) + 1;
        }
        if ( word_1C00A8770 != (_WORD)v73 )
        {
          word_1C00A8770 = v73;
          v56 = 1;
        }
        word_1C00A8772 = v71;
        word_1C00A8774 = v72;
        dword_1C00A8778 = v98;
        word_1C00A877C = v80;
        byte_1C00A8756 = v28 != 0;
        byte_1C00A8757 = v29 == 1;
        byte_1C00A877E = v30 != 0;
        ExReleaseResourceLite(&Resource);
        v57 = 0;
        if ( a1 )
        {
          v45 = (__int64)v87;
          if ( v55 )
          {
            NtfsForEachVcb(
              (__int64)v87,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateDeleteNotificationVolumeSetting,
              0LL,
              0);
          }
          if ( v52 )
          {
            NtfsForEachVcb(
              v45,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateTrimLimitsVolumeSetting,
              0LL,
              0);
          }
          if ( v60 )
          {
            NtfsForEachVcb(
              v45,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateShortNameCreationVolumeSetting,
              0LL,
              0);
          }
          if ( v61 || v62 )
          {
            NtfsForEachVcb(
              v45,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateCorruptionHandlingVolumeSetting,
              0LL,
              0);
          }
          if ( v63 )
          {
            NtfsForEachVcb(
              v45,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateLockSystemFilePagesVolumeSetting,
              0LL,
              1);
          }
          if ( v56 )
          {
            NtfsForEachVcb(
              v45,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateVcbStateToReloadClusters,
              0LL,
              0);
          }
          if ( v51 )
          {
            IoPerfRegistryUpdateConfig();
          }
        }
        v3 = v87;
        NtfsExtendedCompleteRequestInternal((__int64)v87, 0LL, 0, 0, 1);
        v5 = v47;
        if ( v47 != STATUS_CANT_WAIT && v47 != STATUS_LOG_FILE_FULL )
        {
          break;
        }
        v1 = v73;
      }
    }
    if ( v46[0] )
    {
      ExFreePoolWithTag(P, 0);
    }
    ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
    KeLeaveCriticalRegion();
  }
}
