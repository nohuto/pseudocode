/*
 * XREFs of HalpNumaInitializeStaticConfiguration
 * Callers:
 *     HalpSetupAcpiPhase0
 * Callees:
 *     HalpAcpiGetTable
 *     HalpAllocateNumaConfigData
 *     HalpChannelInitializeStaticConfiguration
 *     HalpGetAvailableProximityId
 *     HalpGetNumaProcMemoryCount
 *     HalpInitializeConfigurationFromMadt
 *     HalpMmAllocateMemoryInternal
 *     HalpNumaSortProcessors
 *     HalpUpdateConfigurationFromMsct
 *     HalpVerifySratEntryLengthAndFlag
 *     memset
 *     qsort
 */

void __fastcall HalpNumaInitializeStaticConfiguration(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v2; // edi
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // esi
  unsigned int v9; // ebx
  char v10; // r15
  int v11; // r12d
  __int64 v12; // r10
  unsigned __int64 v13; // rdi
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 v16; // r10
  __int64 v17; // r11
  int v18; // r8d
  __int64 v19; // r11
  __int64 v20; // r9
  unsigned int v21; // ecx
  int v22; // r11d
  unsigned __int64 v23; // r9
  __int64 v24; // rcx
  unsigned __int64 v25; // r11
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  int v33; // r9d
  __int64 v34; // rcx
  __int64 v35; // r10
  __int64 v36; // rdx
  unsigned int v37; // r8d
  __int64 v38; // r11
  unsigned int v39; // r10d
  unsigned int v40; // ecx
  char *Table; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r9
  unsigned int v45; // r10d
  __int64 v46; // r8
  unsigned int v47; // r11d
  unsigned int v48; // ebx
  int v49; // ebx
  unsigned int v50; // edi
  __int16 v51; // ax
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned int *v54; // r9
  __int64 v55; // rax
  unsigned int *v56; // rdi
  unsigned int v57; // r8d
  unsigned int *v58; // r14
  int v59; // ebx
  unsigned int v60; // r11d
  _QWORD *v61; // rsi
  unsigned int v62; // r10d
  int v63; // edx
  unsigned int v64; // r10d
  unsigned int v65; // r8d
  unsigned int v66; // edx
  __int16 v67; // ax
  __int64 v68; // rdx
  unsigned int v69; // r8d
  unsigned int v70; // eax
  unsigned int v71; // r9d
  __int64 v72; // rcx
  __int64 v73; // rbx
  unsigned int v74; // edi
  unsigned int i; // esi
  int v76; // r15d
  int AvailableProximityId; // eax
  __int64 v78; // r11
  int v79; // r12d
  __int64 v80; // rcx
  unsigned int v81; // r10d
  int v82; // r9d
  int v83; // r9d
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // r10
  bool v87; // zf
  unsigned int v88; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v89; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v90[4]; // [rsp+48h] [rbp-10h] BYREF
  unsigned __int8 v92; // [rsp+A8h] [rbp+50h]
  int v93; // [rsp+B8h] [rbp+60h] BYREF

  HalpNumaInitializationComplete = 1;
  v93 = 0;
  v90[0] = 0;
  v88 = 0;
  v89 = 0;
  v1 = a1;
  HalpAcpiMpst = (__int64)HalpAcpiGetTable(a1, 1414746189, 0LL, 0LL);
  HalpAcpiSrat = (__int64)HalpAcpiGetTable(v1, 1413567059, 0LL, 0LL);
  HalpAcpiMsct = (__int64)HalpAcpiGetTable(v1, 1413698381, 0LL, 0LL);
  if ( !HalpAcpiSrat )
  {
    HalpInitializeConfigurationFromMadt(v1);
    return;
  }
  v92 = *(_BYTE *)(HalpAcpiSrat + 8);
  if ( HalpGetNumaProcMemoryCount(v90, &v89, &v88, &v93) )
  {
    v2 = v88;
    v3 = v89;
    HalpAllocateNumaConfigData(v90[0], v89, v88, v93);
    if ( HalpNumaConfig )
    {
      if ( !v2 || (HalpNumaSratMemoryRanges = (void *)HalpMmAllocateMemoryInternal(24 * v2, 1u)) != 0LL )
      {
        v4 = 0;
        if ( v3 )
        {
          if ( v3 >= 4
            && (*(_QWORD *)HalpNumaConfig > (unsigned __int64)HalpNumaConfig
             || *(_QWORD *)HalpNumaConfig + 4 * (unsigned __int64)(v3 - 1) < HalpNumaConfig) )
          {
            v5 = v3 & 0xFFFFFFFC;
            do
            {
              v4 += 4;
            }
            while ( v4 < v5 );
            memset(*(void **)HalpNumaConfig, -1, 16 * ((unsigned __int64)v5 >> 2));
          }
          if ( v4 < v3 )
          {
            v6 = 4LL * v4;
            v7 = v3 - v4;
            do
            {
              *(_DWORD *)(v6 + *(_QWORD *)HalpNumaConfig) = -1;
              v6 += 4LL;
              --v7;
            }
            while ( v7 );
          }
        }
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = HalpAcpiSrat + 48;
        v13 = HalpAcpiSrat + *(unsigned int *)(HalpAcpiSrat + 4);
        if ( HalpAcpiSrat + 50 <= v13 )
        {
          v14 = HalpNumaConfig;
          while ( 1 )
          {
            v15 = *(unsigned __int8 *)(v12 + 1);
            if ( (unsigned __int8)v15 < 2u || v12 + v15 > v13 )
            {
LABEL_58:
              v1 = a1;
              goto LABEL_59;
            }
            if ( HalpVerifySratEntryLengthAndFlag(v12, v92 >= 3u) )
            {
              break;
            }
            v12 = v17;
LABEL_57:
            if ( v12 + 2 > v13 )
            {
              goto LABEL_58;
            }
          }
          if ( *(_BYTE *)(HalpAcpiSrat + 8) == 1 )
          {
            v18 = *(unsigned __int8 *)(v16 + 2);
          }
          else if ( *(_BYTE *)v16 )
          {
            if ( *(_BYTE *)v16 == 2 )
            {
              v18 = *(_DWORD *)(v16 + 4);
            }
            else
            {
              v18 = *(_DWORD *)(v16 + 2);
            }
          }
          else
          {
            v18 = *(unsigned __int8 *)(v16 + 2)
                + ((*(unsigned __int8 *)(v16 + 9)
                  + ((*(unsigned __int8 *)(v16 + 10) + (*(unsigned __int8 *)(v16 + 11) << 8)) << 8)) << 8);
          }
          v19 = HalpNumaConfig;
          v20 = 0LL;
          v21 = *(_DWORD *)(HalpNumaConfig + 56);
          if ( v21 )
          {
            do
            {
              if ( v18 == *(_DWORD *)(*(_QWORD *)(v14 + 24) + 4 * v20) )
              {
                break;
              }
              v20 = (unsigned int)(v20 + 1);
            }
            while ( (unsigned int)v20 < v21 );
          }
          if ( (_DWORD)v20 == v21 )
          {
            *(_DWORD *)(*(_QWORD *)(v14 + 24) + 4 * v20) = v18;
            *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 32) + 4 * v20) = v18;
            ++*(_DWORD *)(v19 + 56);
          }
          switch ( *(_BYTE *)v16 )
          {
            case 0:
              goto LABEL_126;
            case 1:
              v23 = *(_QWORD *)(v16 + 8) >> 12;
              v24 = *(_QWORD *)(v16 + 16) >> 12;
              v25 = v24 + v23 - 1;
              if ( v23 < HalpMinNumaPage )
              {
                HalpMinNumaPage = *(_QWORD *)(v16 + 8) >> 12;
              }
              if ( v25 > HalpMaxNumaPage )
              {
                HalpMaxNumaPage = v24 + v23 - 1;
              }
              HalpNumaPageCount += v24;
              v26 = 2LL * v9;
              v27 = v9++;
              *((_QWORD *)HalpNumaMemoryRanges + v26) = v23;
              *((_DWORD *)HalpNumaMemoryRanges + 2 * v26 + 2) = v18;
              v28 = 3 * v27;
              v29 = HalpNumaSratMemoryRanges;
              *((_QWORD *)HalpNumaSratMemoryRanges + v28 + 1) = v23;
              v29[v28 + 2] = v25;
              LODWORD(v29[v28]) = v18;
              break;
            case 2:
LABEL_126:
              if ( *(_BYTE *)v16 )
              {
                v22 = *(_DWORD *)(v16 + 8);
              }
              else
              {
                v22 = *(unsigned __int8 *)(v16 + 3);
                if ( v22 == 255 )
                {
                  v22 = -1;
                }
              }
              v30 = HalpNumaConfig;
              v31 = v8++;
              *(_DWORD *)(*(_QWORD *)HalpNumaConfig + 4 * v31) = v22;
              *(_DWORD *)(*(_QWORD *)(v30 + 16) + 4 * v31) = v18;
              ++*(_DWORD *)(*(_QWORD *)(v30 + 40) + 4 * v20);
              if ( v92 >= 3u )
              {
                if ( *(_BYTE *)v16 )
                {
                  v32 = *(_DWORD *)(v16 + 16);
                }
                else
                {
                  v32 = *(_DWORD *)(v16 + 12);
                }
                if ( v10 )
                {
                  if ( v11 != v32 )
                  {
                    HalpMaximumClockDomainCount = 2;
                  }
                }
                else
                {
                  v10 = 1;
                  v11 = v32;
                }
              }
              break;
          }
          v12 = *(unsigned __int8 *)(v16 + 1) + v16;
          goto LABEL_57;
        }
LABEL_59:
        HalpNumaMemoryRangeCount = v9;
        LODWORD(HalpNumaSratMemoryRangeCount) = v9;
        *(_DWORD *)(HalpNumaConfig + 60) = v8;
        qsort(HalpNumaMemoryRanges, v9, 0x10uLL, (int (__cdecl *)(const void *, const void *))HalpNodeCostSort);
        qsort(
          HalpNumaSratMemoryRanges,
          (unsigned int)HalpNumaSratMemoryRangeCount,
          0x18uLL,
          (int (__cdecl *)(const void *, const void *))HalpCompareNumaMemoryRanges);
        v33 = 0;
        if ( v9 > 1 )
        {
          v34 = 0LL;
          v35 = v9 - 1;
          v36 = 16LL;
          do
          {
            if ( *(_DWORD *)((char *)HalpNumaMemoryRanges + v34 + 8) != *(_DWORD *)((char *)HalpNumaMemoryRanges
                                                                                  + v36
                                                                                  + 8) )
            {
              v34 = 16LL * (unsigned int)++v33;
              *(_OWORD *)((char *)HalpNumaMemoryRanges + v34) = *(_OWORD *)((char *)HalpNumaMemoryRanges + v36);
            }
            v36 += 16LL;
            --v35;
          }
          while ( v35 );
        }
        v37 = 0;
        HalpNumaMemoryRangeCount = v33 + 1;
        HalpNumaMaxMemoryRangeCount = v33 + 1;
        *((_QWORD *)HalpNumaMemoryRanges + 2 * (unsigned int)(v33 + 1)) = -1LL;
        *((_DWORD *)HalpNumaMemoryRanges + 4 * (unsigned int)(v33 + 1) + 2) = 0;
        *(_QWORD *)HalpNumaMemoryRanges = 0LL;
        if ( v33 != -1 )
        {
          v38 = HalpNumaConfig;
          do
          {
            v39 = *(_DWORD *)(v38 + 56);
            v40 = 0;
            if ( v39 )
            {
              while ( *((_DWORD *)HalpNumaMemoryRanges + 4 * v37 + 2) != *(_DWORD *)(*(_QWORD *)(v38 + 24) + 4LL * v40) )
              {
                if ( ++v40 >= v39 )
                {
                  goto LABEL_71;
                }
              }
              *((_DWORD *)HalpNumaMemoryRanges + 4 * v37 + 2) = v40;
            }
LABEL_71:
            ++v37;
          }
          while ( v37 < v33 + 1 );
        }
        if ( HalpAcpiMsct )
        {
          HalpUpdateConfigurationFromMsct(
            (unsigned int *)(HalpNumaConfig + 56),
            *(_DWORD *)(HalpNumaConfig + 64),
            (unsigned int *)(HalpNumaConfig + 60),
            *(_DWORD *)(HalpNumaConfig + 68),
            &HalpMaximumClockDomainCount,
            *(_QWORD *)(HalpNumaConfig + 24),
            *(_QWORD *)(HalpNumaConfig + 40),
            *(_QWORD *)(HalpNumaConfig + 16));
        }
        Table = HalpAcpiGetTable(v1, 1414089811, 0LL, 0LL);
        v44 = (__int64)Table;
        if ( !Table )
        {
          goto LABEL_84;
        }
        v45 = *((_DWORD *)Table + 9);
        v43 = v45 * v45 + 44;
        if ( (unsigned int)v43 > *((_DWORD *)Table + 1) )
        {
          goto LABEL_85;
        }
        v46 = HalpNumaConfig;
        v47 = 0;
        v42 = *(unsigned int *)(HalpNumaConfig + 56);
        if ( (_DWORD)v42 )
        {
          while ( 1 )
          {
            v43 = v47;
            v48 = *(_DWORD *)(*(_QWORD *)(v46 + 24) + 4LL * v47);
            if ( v48 >= v45 )
            {
              break;
            }
            v49 = v45 * v48;
            v50 = 0;
            if ( (_DWORD)v42 )
            {
              do
              {
                v43 = v50;
                v42 = *(unsigned int *)(*(_QWORD *)(v46 + 24) + 4LL * v50);
                if ( (unsigned int)v42 >= v45 )
                {
                  goto LABEL_85;
                }
                v51 = *(unsigned __int8 *)((unsigned int)(v42 + v49) + v44 + 44);
                if ( (unsigned __int8)v51 < 0xAu )
                {
                  goto LABEL_85;
                }
                v52 = v50 + *(_DWORD *)(v46 + 64) * v47;
                ++v50;
                *(_WORD *)(*(_QWORD *)(v46 + 48) + 2 * v52) = v51 << 7;
              }
              while ( v50 < *(_DWORD *)(v46 + 56) );
            }
            v42 = 1280LL;
            v53 = *(_QWORD *)(v46 + 48);
            v43 = v47 * (*(_DWORD *)(v46 + 64) + 1);
            if ( *(_WORD *)(v53 + 2 * v43) != 1280 )
            {
              break;
            }
            *(_WORD *)(v53 + 2 * v43) = 0;
            ++v47;
            v42 = *(unsigned int *)(v46 + 56);
            if ( v47 >= (unsigned int)v42 )
            {
              goto LABEL_84;
            }
          }
        }
        else
        {
LABEL_84:
          HalpAcpiSlit = v44;
        }
LABEL_85:
        v54 = *(unsigned int **)(*(_QWORD *)(v1 + 240) + 296LL);
        if ( !HalpAcpiSlit )
        {
          if ( !v54
            || (v42 = HalpNumaConfig,
                v55 = *v54,
                v56 = (unsigned int *)(HalpNumaConfig + 56),
                v57 = *(_DWORD *)(HalpNumaConfig + 56),
                (_DWORD)v55 != v57) )
          {
LABEL_106:
            v42 = HalpNumaConfig;
            v69 = 0;
            v70 = *(_DWORD *)(HalpNumaConfig + 56);
            if ( v70 )
            {
              do
              {
                v71 = 0;
                if ( v70 )
                {
                  do
                  {
                    v72 = v71 + *(_DWORD *)(v42 + 64) * v69;
                    ++v71;
                    *(_WORD *)(*(_QWORD *)(v42 + 48) + 2 * v72) = 1;
                  }
                  while ( v71 < *(_DWORD *)(v42 + 56) );
                }
                v43 = v69 * (*(_DWORD *)(v42 + 64) + 1);
                ++v69;
                *(_WORD *)(*(_QWORD *)(v42 + 48) + 2 * v43) = 0;
                v70 = *(_DWORD *)(v42 + 56);
              }
              while ( v69 < v70 );
            }
            goto LABEL_110;
          }
          v58 = &v54[v55];
          v59 = 0;
          v60 = 0;
          if ( v57 )
          {
            v61 = (_QWORD *)(HalpNumaConfig + 24);
            do
            {
              v62 = *v54;
              v63 = 0;
              if ( *v54 )
              {
                v43 = *(unsigned int *)(*v61 + 4LL * v60);
                while ( v54[v63 + 1] != (_DWORD)v43 )
                {
                  if ( ++v63 >= v62 )
                  {
                    goto LABEL_96;
                  }
                }
                v59 = v63 * v62;
              }
LABEL_96:
              if ( v63 == v62 )
              {
                goto LABEL_106;
              }
              v64 = 0;
              if ( v57 )
              {
                do
                {
                  v65 = *v54;
                  v66 = 0;
                  if ( *v54 )
                  {
                    v43 = *(unsigned int *)(*v61 + 4LL * v64);
                    do
                    {
                      if ( v54[v66 + 1] == (_DWORD)v43 )
                      {
                        break;
                      }
                      ++v66;
                    }
                    while ( v66 < v65 );
                  }
                  if ( v66 == v65 )
                  {
                    goto LABEL_106;
                  }
                  v67 = *((_WORD *)v58 + v59 + v66 + 2);
                  v43 = *(_QWORD *)(HalpNumaConfig + 48);
                  v68 = v64 + *(_DWORD *)(HalpNumaConfig + 64) * v60;
                  ++v64;
                  *(_WORD *)(v43 + 2 * v68) = v67;
                }
                while ( v64 < *v56 );
              }
              v42 = HalpNumaConfig;
              v43 = v60 * (*(_DWORD *)(HalpNumaConfig + 64) + 1);
              ++v60;
              *(_WORD *)(*(_QWORD *)(HalpNumaConfig + 48) + 2 * v43) = 0;
              v57 = *v56;
            }
            while ( v60 < *v56 );
          }
        }
LABEL_110:
        if ( HalpSplitLargeNumaNodes )
        {
          v73 = HalpNumaConfig;
          HalpNumaSortProcessors(
            *(_DWORD *)(HalpNumaConfig + 60),
            *(_QWORD *)(HalpNumaConfig + 16),
            *(int **)HalpNumaConfig);
          v74 = *(_DWORD *)(v73 + 56);
          for ( i = 0; i < v74; ++i )
          {
            v76 = HalpMaximumGroupSize;
            if ( *(_DWORD *)(*(_QWORD *)(v73 + 40) + 4LL * i) > (unsigned int)HalpMaximumGroupSize )
            {
              AvailableProximityId = HalpGetAvailableProximityId();
              v78 = HalpNumaConfig;
              *(_DWORD *)(v73 + 56) = v74 + 1;
              v79 = AvailableProximityId;
              v80 = *(_QWORD *)(v73 + 40);
              v81 = 0;
              v82 = *(_DWORD *)(v80 + 4LL * i);
              *(_DWORD *)(v80 + 4LL * i) = v76;
              v83 = v82 - v76;
              *(_DWORD *)(*(_QWORD *)(v73 + 40) + 4LL * v74) = v83;
              *(_DWORD *)(*(_QWORD *)(v78 + 24) + 4LL * v74) = AvailableProximityId;
              for ( *(_DWORD *)(*(_QWORD *)(v78 + 32) + 4LL * v74) = *(_DWORD *)(*(_QWORD *)(v78 + 32) + 4LL * i);
                    v81 < v74;
                    *(_WORD *)(*(_QWORD *)(v78 + 48) + 2 * v85) = *(_WORD *)(*(_QWORD *)(v78 + 48) + 2 * v84) )
              {
                *(_WORD *)(*(_QWORD *)(v78 + 48) + 2LL * (v74 + *(_DWORD *)(v78 + 64) * v81)) = *(_WORD *)(*(_QWORD *)(v78 + 48) + 2LL * (*(_DWORD *)(v78 + 64) * v81 + i));
                v84 = v81 + i * *(_DWORD *)(v78 + 64);
                v85 = v81 + v74 * *(_DWORD *)(v78 + 64);
                ++v81;
              }
              v43 = v74 * (*(_DWORD *)(HalpNumaConfig + 64) + 1);
              *(_WORD *)(*(_QWORD *)(HalpNumaConfig + 48) + 2 * v43) = 0;
              v42 = (unsigned int)(*(_DWORD *)(v73 + 60) - 1);
              if ( *(_DWORD *)(v73 + 60) != 1 )
              {
                do
                {
                  if ( !v83 )
                  {
                    break;
                  }
                  v86 = *(_QWORD *)(v73 + 16);
                  v43 = *(unsigned int *)(*(_QWORD *)(v78 + 24) + 4LL * i);
                  if ( *(_DWORD *)(v86 + 4 * v42) == (_DWORD)v43 )
                  {
                    --v83;
                    *(_DWORD *)(v86 + 4 * v42) = v79;
                  }
                  v87 = (_DWORD)v42 == 1;
                  v42 = (unsigned int)(v42 - 1);
                }
                while ( !v87 );
              }
            }
            v74 = *(_DWORD *)(v73 + 56);
          }
        }
        if ( HalpMaximumClockDomainCount != 1 )
        {
          HalpTimerPlatformSourceForced = 1;
        }
        HalpChannelInitializeStaticConfiguration(v43, v42);
      }
    }
  }
}
