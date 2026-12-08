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
  __int64 v42; // r9
  unsigned int v43; // r10d
  __int64 v44; // r8
  unsigned int v45; // r11d
  unsigned int v46; // edx
  unsigned int v47; // ebx
  int v48; // ebx
  unsigned int v49; // edi
  unsigned int v50; // edx
  __int16 v51; // ax
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  unsigned int *v55; // r9
  __int64 v56; // rax
  unsigned int *v57; // rdi
  unsigned int v58; // r8d
  unsigned int *v59; // r14
  int v60; // ebx
  unsigned int v61; // r11d
  _QWORD *v62; // rsi
  unsigned int v63; // r10d
  int v64; // edx
  unsigned int v65; // r10d
  unsigned int v66; // r8d
  unsigned int i; // edx
  __int16 v68; // ax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rdx
  unsigned int v72; // r8d
  unsigned int v73; // eax
  unsigned int v74; // r9d
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rbx
  unsigned int v78; // edi
  unsigned int j; // esi
  int v80; // r15d
  int AvailableProximityId; // eax
  __int64 v82; // r11
  int v83; // r12d
  __int64 v84; // rcx
  unsigned int v85; // r10d
  int v86; // r9d
  int v87; // r9d
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // r10
  bool v92; // zf
  unsigned int v93; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v94; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v95[4]; // [rsp+48h] [rbp-10h] BYREF
  unsigned __int8 v97; // [rsp+A8h] [rbp+50h]
  int v98; // [rsp+B8h] [rbp+60h] BYREF

  HalpNumaInitializationComplete = 1;
  v98 = 0;
  v95[0] = 0;
  v93 = 0;
  v94 = 0;
  v1 = a1;
  HalpAcpiMpst = (__int64)HalpAcpiGetTable(a1, 1414746189, 0LL, 0LL);
  HalpAcpiSrat = (__int64)HalpAcpiGetTable(v1, 1413567059, 0LL, 0LL);
  HalpAcpiMsct = (__int64)HalpAcpiGetTable(v1, 1413698381, 0LL, 0LL);
  if ( !HalpAcpiSrat )
  {
    HalpInitializeConfigurationFromMadt(v1);
    return;
  }
  v97 = *(_BYTE *)(HalpAcpiSrat + 8);
  if ( HalpGetNumaProcMemoryCount(v95, &v94, &v93, &v98) )
  {
    v2 = v93;
    v3 = v94;
    HalpAllocateNumaConfigData(v95[0], v94, v93, v98);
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
            if ( HalpVerifySratEntryLengthAndFlag(v12, v97 >= 3u) )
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
              goto LABEL_124;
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
LABEL_124:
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
              if ( v97 >= 3u )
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
        v42 = (__int64)Table;
        if ( !Table )
        {
          goto LABEL_84;
        }
        v43 = *((_DWORD *)Table + 9);
        if ( v43 * v43 + 44 > *((_DWORD *)Table + 1) )
        {
          goto LABEL_85;
        }
        v44 = HalpNumaConfig;
        v45 = 0;
        v46 = *(_DWORD *)(HalpNumaConfig + 56);
        if ( v46 )
        {
          while ( 1 )
          {
            v47 = *(_DWORD *)(*(_QWORD *)(v44 + 24) + 4LL * v45);
            if ( v47 >= v43 )
            {
              break;
            }
            v48 = v43 * v47;
            v49 = 0;
            if ( v46 )
            {
              do
              {
                v50 = *(_DWORD *)(*(_QWORD *)(v44 + 24) + 4LL * v49);
                if ( v50 >= v43 )
                {
                  goto LABEL_85;
                }
                v51 = *(unsigned __int8 *)(v50 + v48 + v42 + 44);
                if ( (unsigned __int8)v51 < 0xAu )
                {
                  goto LABEL_85;
                }
                v52 = v49 + *(_DWORD *)(v44 + 64) * v45;
                ++v49;
                *(_WORD *)(*(_QWORD *)(v44 + 48) + 2 * v52) = v51 << 7;
              }
              while ( v49 < *(_DWORD *)(v44 + 56) );
            }
            v53 = *(_QWORD *)(v44 + 48);
            v54 = v45 * (*(_DWORD *)(v44 + 64) + 1);
            if ( *(_WORD *)(v53 + 2 * v54) != 1280 )
            {
              break;
            }
            *(_WORD *)(v53 + 2 * v54) = 0;
            ++v45;
            v46 = *(_DWORD *)(v44 + 56);
            if ( v45 >= v46 )
            {
              goto LABEL_84;
            }
          }
        }
        else
        {
LABEL_84:
          HalpAcpiSlit = v42;
        }
LABEL_85:
        v55 = *(unsigned int **)(*(_QWORD *)(v1 + 240) + 296LL);
        if ( !HalpAcpiSlit )
        {
          if ( !v55
            || (v56 = *v55,
                v57 = (unsigned int *)(HalpNumaConfig + 56),
                v58 = *(_DWORD *)(HalpNumaConfig + 56),
                (_DWORD)v56 != v58) )
          {
LABEL_104:
            v71 = HalpNumaConfig;
            v72 = 0;
            v73 = *(_DWORD *)(HalpNumaConfig + 56);
            if ( v73 )
            {
              do
              {
                v74 = 0;
                if ( v73 )
                {
                  do
                  {
                    v75 = v74 + *(_DWORD *)(v71 + 64) * v72;
                    ++v74;
                    *(_WORD *)(*(_QWORD *)(v71 + 48) + 2 * v75) = 1;
                  }
                  while ( v74 < *(_DWORD *)(v71 + 56) );
                }
                v76 = v72 * (*(_DWORD *)(v71 + 64) + 1);
                ++v72;
                *(_WORD *)(*(_QWORD *)(v71 + 48) + 2 * v76) = 0;
                v73 = *(_DWORD *)(v71 + 56);
              }
              while ( v72 < v73 );
            }
            goto LABEL_108;
          }
          v59 = &v55[v56];
          v60 = 0;
          v61 = 0;
          if ( v58 )
          {
            v62 = (_QWORD *)(HalpNumaConfig + 24);
            do
            {
              v63 = *v55;
              v64 = 0;
              if ( *v55 )
              {
                while ( v55[v64 + 1] != *(_DWORD *)(*v62 + 4LL * v61) )
                {
                  if ( ++v64 >= v63 )
                  {
                    goto LABEL_95;
                  }
                }
                v60 = v64 * v63;
              }
LABEL_95:
              if ( v64 == v63 )
              {
                goto LABEL_104;
              }
              v65 = 0;
              if ( v58 )
              {
                do
                {
                  v66 = *v55;
                  for ( i = 0; i < v66; ++i )
                  {
                    if ( v55[i + 1] == *(_DWORD *)(*v62 + 4LL * v65) )
                    {
                      break;
                    }
                  }
                  if ( i == v66 )
                  {
                    goto LABEL_104;
                  }
                  v68 = *((_WORD *)v59 + v60 + i + 2);
                  v69 = v65 + *(_DWORD *)(HalpNumaConfig + 64) * v61;
                  ++v65;
                  *(_WORD *)(*(_QWORD *)(HalpNumaConfig + 48) + 2 * v69) = v68;
                }
                while ( v65 < *v57 );
              }
              v70 = v61 * (*(_DWORD *)(HalpNumaConfig + 64) + 1);
              ++v61;
              *(_WORD *)(*(_QWORD *)(HalpNumaConfig + 48) + 2 * v70) = 0;
              v58 = *v57;
            }
            while ( v61 < *v57 );
          }
        }
LABEL_108:
        if ( HalpSplitLargeNumaNodes )
        {
          v77 = HalpNumaConfig;
          HalpNumaSortProcessors(
            *(_DWORD *)(HalpNumaConfig + 60),
            *(_QWORD *)(HalpNumaConfig + 16),
            *(int **)HalpNumaConfig);
          v78 = *(_DWORD *)(v77 + 56);
          for ( j = 0; j < v78; ++j )
          {
            v80 = HalpMaximumGroupSize;
            if ( *(_DWORD *)(*(_QWORD *)(v77 + 40) + 4LL * j) > (unsigned int)HalpMaximumGroupSize )
            {
              AvailableProximityId = HalpGetAvailableProximityId();
              v82 = HalpNumaConfig;
              *(_DWORD *)(v77 + 56) = v78 + 1;
              v83 = AvailableProximityId;
              v84 = *(_QWORD *)(v77 + 40);
              v85 = 0;
              v86 = *(_DWORD *)(v84 + 4LL * j);
              *(_DWORD *)(v84 + 4LL * j) = v80;
              v87 = v86 - v80;
              *(_DWORD *)(*(_QWORD *)(v77 + 40) + 4LL * v78) = v87;
              *(_DWORD *)(*(_QWORD *)(v82 + 24) + 4LL * v78) = AvailableProximityId;
              for ( *(_DWORD *)(*(_QWORD *)(v82 + 32) + 4LL * v78) = *(_DWORD *)(*(_QWORD *)(v82 + 32) + 4LL * j);
                    v85 < v78;
                    *(_WORD *)(*(_QWORD *)(v82 + 48) + 2 * v89) = *(_WORD *)(*(_QWORD *)(v82 + 48) + 2 * v88) )
              {
                *(_WORD *)(*(_QWORD *)(v82 + 48) + 2LL * (v78 + *(_DWORD *)(v82 + 64) * v85)) = *(_WORD *)(*(_QWORD *)(v82 + 48) + 2LL * (*(_DWORD *)(v82 + 64) * v85 + j));
                v88 = v85 + j * *(_DWORD *)(v82 + 64);
                v89 = v85 + v78 * *(_DWORD *)(v82 + 64);
                ++v85;
              }
              *(_WORD *)(*(_QWORD *)(HalpNumaConfig + 48) + 2LL * v78 * (*(_DWORD *)(HalpNumaConfig + 64) + 1)) = 0;
              v90 = (unsigned int)(*(_DWORD *)(v77 + 60) - 1);
              if ( *(_DWORD *)(v77 + 60) != 1 )
              {
                do
                {
                  if ( !v87 )
                  {
                    break;
                  }
                  v91 = *(_QWORD *)(v77 + 16);
                  if ( *(_DWORD *)(v91 + 4 * v90) == *(_DWORD *)(*(_QWORD *)(v82 + 24) + 4LL * j) )
                  {
                    --v87;
                    *(_DWORD *)(v91 + 4 * v90) = v83;
                  }
                  v92 = (_DWORD)v90 == 1;
                  v90 = (unsigned int)(v90 - 1);
                }
                while ( !v92 );
              }
            }
            v78 = *(_DWORD *)(v77 + 56);
          }
        }
        if ( HalpMaximumClockDomainCount != 1 )
        {
          HalpTimerPlatformSourceForced = 1;
        }
        HalpChannelInitializeStaticConfiguration();
      }
    }
  }
}
