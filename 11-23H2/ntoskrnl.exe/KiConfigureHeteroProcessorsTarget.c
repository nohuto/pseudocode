/*
 * XREFs of KiConfigureHeteroProcessorsTarget
 * Callers:
 *     <none>
 * Callees:
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeIsMultiCoreClassesEnabled
 *     KeYieldProcessorEx
 *     KiComputeHgsScore
 *     KiTraceLogHeteroRundown
 */

volatile signed __int32 *__fastcall KiConfigureHeteroProcessorsTarget(
        __int64 a1,
        _DWORD *a2,
        volatile signed __int32 *a3,
        __int64 a4)
{
  unsigned __int8 PerformanceClassRawValue; // r14
  __int64 v5; // rdi
  signed __int32 v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // r12d
  unsigned int v10; // r9d
  __int64 v11; // r15
  unsigned int v12; // r13d
  char *v13; // r10
  struct _KPRCB *CurrentPrcb; // rbx
  _KHETRO_HWFEEDBACK_TYPE *HwFeedbackClassList; // rcx
  unsigned __int8 EfficiencyClassRawValue; // si
  __int16 v17; // ax
  __int64 v18; // r11
  unsigned __int8 v19; // r8
  __int16 v20; // ax
  __int64 v21; // r11
  int v22; // r9d
  __int64 v23; // r10
  unsigned int v24; // edx
  __int64 *v25; // r10
  __int64 v26; // r9
  unsigned int v27; // r11d
  __int64 v28; // r8
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rsi
  __int64 v32; // rbx
  __int64 v33; // r13
  int v34; // r11d
  unsigned __int16 i; // r10
  __int16 v36; // r10
  __int64 v37; // rbx
  unsigned int v38; // r12d
  _DWORD *v39; // r11
  __int64 v40; // rdi
  __int64 v41; // r14
  int *v42; // r8
  int v43; // eax
  __int64 v44; // rsi
  int v45; // r9d
  __int64 v46; // r15
  __int64 v47; // rcx
  _WORD *v48; // rbx
  _WORD *v49; // rdx
  _WORD *v50; // rdx
  _QWORD *v51; // rdx
  __int64 v52; // rax
  _WORD *v53; // rdx
  __int64 v54; // rsi
  __int64 v55; // r14
  __int64 v56; // r10
  __int64 v57; // r15
  __int64 v58; // r11
  __int64 v59; // rcx
  __int64 v60; // r11
  __int64 v61; // r15
  __int64 v62; // r10
  __int64 v63; // rsi
  __int64 v64; // rbx
  __int64 v65; // r14
  __int64 v66; // rax
  int v67; // r8d
  __int64 v68; // rcx
  __int64 v69; // rax
  signed __int32 v70; // eax
  unsigned int v71; // ebx
  volatile signed __int32 *result; // rax
  unsigned int v73; // [rsp+20h] [rbp-40h]
  int v74; // [rsp+24h] [rbp-3Ch]
  unsigned int v75; // [rsp+28h] [rbp-38h]
  int v76; // [rsp+28h] [rbp-38h]
  int v77; // [rsp+2Ch] [rbp-34h] BYREF
  int v78; // [rsp+30h] [rbp-30h] BYREF
  __int64 v79; // [rsp+38h] [rbp-28h] BYREF
  int *v80; // [rsp+40h] [rbp-20h]
  __int64 v81; // [rsp+48h] [rbp-18h] BYREF
  int v82; // [rsp+50h] [rbp-10h]
  int v83; // [rsp+54h] [rbp-Ch]
  _DWORD *v84; // [rsp+A8h] [rbp+48h]

  v84 = a2;
  PerformanceClassRawValue = 0;
  v5 = a4;
  v79 = 0LL;
  v83 = 0;
  v6 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v7 = ~v6 & 0x80000000;
  if ( (v6 & 0x7FFFFFFF) != 0 )
  {
    v8 = *(_DWORD *)a4 & 0x80000000;
    v77 = 0;
    if ( v8 != v7 )
    {
      do
      {
        KeYieldProcessorEx(&v77);
      }
      while ( (*(_DWORD *)v5 & 0x80000000) != v7 );
      a2 = v84;
    }
  }
  else
  {
    *(_DWORD *)a4 = *(_DWORD *)(a4 + 4) | v7;
  }
  v9 = KeNumberProcessors_0;
  LOBYTE(v10) = 0;
  v11 = *(_QWORD *)a2;
  v75 = KeNumberProcessors_0;
  v12 = *(_DWORD *)(*(_QWORD *)a2 + 4LL);
  v73 = v12;
  if ( v12 )
  {
    v13 = (char *)&unk_140D1D3A4;
    do
    {
      CurrentPrcb = KeGetCurrentPrcb();
      HwFeedbackClassList = CurrentPrcb->PowerState.HwFeedbackClassList;
      if ( HwFeedbackClassList )
      {
        PerformanceClassRawValue = HwFeedbackClassList->HwFeedbackClass[(unsigned __int8)v10].PerformanceClassRawValue;
        EfficiencyClassRawValue = HwFeedbackClassList->HwFeedbackClass[(unsigned __int8)v10].EfficiencyClassRawValue;
      }
      else
      {
        EfficiencyClassRawValue = 0;
      }
      v17 = KiComputeHgsScore(PerformanceClassRawValue, *(v13 - 8));
      *(_WORD *)((char *)CurrentPrcb + v18 - 16) = v17;
      v20 = KiComputeHgsScore(EfficiencyClassRawValue, v19);
      *(_WORD *)((char *)&CurrentPrcb->MxCsr + v21) = v20;
      v10 = v22 + 1;
      v13 = (char *)(v23 + 1);
      PerformanceClassRawValue = 0;
    }
    while ( v10 < v12 );
    v5 = a4;
  }
  if ( KeGetPcr()->Prcb.Number )
  {
    goto LABEL_99;
  }
  v24 = 0;
  if ( v9 )
  {
    v25 = KiProcessorBlock;
    v26 = 0LL;
    do
    {
      v27 = 0;
      v28 = *v25;
      *(_BYTE *)(*v25 + 34056) = *(_BYTE *)(v26 + *(_QWORD *)(v11 + 8));
      if ( v12 )
      {
        do
        {
          v29 = *(unsigned __int8 *)(v28 + 208);
          v30 = v12 * v24 + v27;
          *(_BYTE *)(v28 + 34058) = *(_BYTE *)(v11 + 4 * v30 + 24);
          v31 = 32 * v29;
          v32 = 32 * v29;
          *(_BYTE *)(v28 + 34057) = *(_BYTE *)(v11 + 4 * v30 + 25);
          if ( *(_BYTE *)(v11 + 4 * v30 + 25) )
          {
            *(_QWORD *)((char *)&unk_140D20578 + v32) = *(_QWORD *)((_BYTE *)&unk_140D20578 + v31) & ~*(_QWORD *)(v28 + 200);
          }
          else
          {
            *(_QWORD *)((char *)&unk_140D20578 + v32) = *(_QWORD *)(v28 + 200) | *(_QWORD *)((char *)&unk_140D20578 + v31);
          }
          ++v27;
        }
        while ( v27 < v12 );
        v9 = v75;
      }
      ++v24;
      ++v26;
      ++v25;
    }
    while ( v24 < v9 );
    v5 = a4;
  }
  v33 = 0LL;
  v34 = 0;
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; i = v36 + 1 )
  {
    v83 = 0;
    v81 = KeNodeBlock[i];
    v82 = *(_DWORD *)(v81 + 16);
    while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((__int64)&v81, &v79) )
    {
      if ( !v33 )
      {
        v33 = v79;
      }
    }
  }
  KeHeteroSystem = 0;
  v37 = 0LL;
  KeHeteroSystemVirtual = 0;
  KeHeteroSystemQos = 0;
  if ( !v33 || v34 != 1 )
  {
    goto LABEL_99;
  }
  if ( v84[3] )
  {
    KeHeteroSystem = 1;
    KeHeteroSystemVirtual = 1;
    KeHeteroSystemQos = 1;
    goto LABEL_99;
  }
  if ( v84[4] )
  {
    KeHeteroSystemQos = v84[2];
    KeHeteroSystem = 1;
  }
  else
  {
    v37 = *(_QWORD *)(v33 + 128);
  }
  v38 = 0;
  if ( !KeIsMultiCoreClassesEnabled() )
  {
    if ( !v73 )
    {
      goto LABEL_98;
    }
    v53 = v84 + 138;
    v54 = v37;
    v55 = v37;
    v56 = v37;
    v57 = v37;
    v58 = v37;
    while ( 1 )
    {
      if ( v84[4] )
      {
        v59 = *(unsigned __int16 *)(v33 + 136);
        if ( (unsigned __int16)v59 >= *(v53 - 264) )
        {
          v60 = 0LL;
        }
        else
        {
          v60 = *(_QWORD *)&v53[4 * v59 - 260];
        }
        if ( (unsigned __int16)v59 >= *(v53 - 132) )
        {
          v61 = 0LL;
        }
        else
        {
          v61 = *(_QWORD *)&v53[4 * v59 - 128];
        }
        if ( (unsigned __int16)v59 >= *v53 )
        {
          v62 = 0LL;
        }
        else
        {
          v62 = *(_QWORD *)&v53[4 * v59 + 4];
        }
        if ( (unsigned __int16)v59 >= v53[132] )
        {
          v63 = 0LL;
        }
        else
        {
          v63 = *(_QWORD *)&v53[4 * v59 + 136];
        }
        if ( (unsigned __int16)v59 >= v53[264] )
        {
          v64 = 0LL;
        }
        else
        {
          v64 = *(_QWORD *)&v53[4 * v59 + 268];
        }
        if ( (unsigned __int16)v59 >= v53[396] )
        {
          v65 = 0LL;
        }
        else
        {
          v65 = *(_QWORD *)&v53[4 * v59 + 400];
        }
        v66 = *(_QWORD *)(v33 + 128);
        v58 = v66 & v60;
        v57 = v66 & v61;
        v56 = v66 & v62;
        v54 = v66 & v63;
        v37 = v66 & v64;
        v55 = v66 & v65;
      }
      v67 = 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v68 = 3LL * (v38 + v67 * *(unsigned __int8 *)(v33 + 185));
          v69 = *(_QWORD *)(v33 + 192);
          if ( v67 == 1 )
          {
            *(_QWORD *)(v69 + 24LL * (v38 + *(unsigned __int8 *)(v33 + 185)) + 16) = v58;
            goto LABEL_92;
          }
          if ( v67 != 2 )
          {
            break;
          }
          *(_QWORD *)(v69 + 24LL * (v38 + 2 * *(unsigned __int8 *)(v33 + 185)) + 16) = v55;
LABEL_92:
          *(_QWORD *)(v69 + 8 * v68 + 8) = v58;
          *(_QWORD *)(v69 + 8 * v68) = v57;
LABEL_93:
          ++v67;
        }
        if ( v67 == 3 )
        {
          *(_QWORD *)(v69 + 24LL * (v38 + 3 * *(unsigned __int8 *)(v33 + 185))) = v54;
          *(_QWORD *)(v69 + 8 * v68 + 8) = v56;
          *(_QWORD *)(v69 + 8 * v68 + 16) = v56;
          goto LABEL_93;
        }
        if ( v67 == 4 )
        {
          break;
        }
        if ( (unsigned int)++v67 >= 5 )
        {
          goto LABEL_96;
        }
      }
      *(_QWORD *)(v69 + 24LL * (v38 + 4 * *(unsigned __int8 *)(v33 + 185))) = v54;
      *(_QWORD *)(v69 + 8 * v68 + 8) = v56;
      *(_QWORD *)(v69 + 8 * v68 + 16) = v37;
LABEL_96:
      ++v38;
      v53 += 6336;
      if ( v38 >= v73 )
      {
LABEL_97:
        v5 = a4;
        goto LABEL_98;
      }
    }
  }
  if ( v73 )
  {
    v39 = v84 + 6;
    v40 = v37;
    v41 = v37;
    do
    {
      v42 = KiDynamicHeteroCpuPolicy;
      v43 = 0;
      v76 = 0;
      v44 = 34LL;
      do
      {
        v45 = 2 * v43;
        v80 = v42;
        v74 = 2 * v43;
        v46 = 0LL;
        do
        {
          if ( v84[4] )
          {
            v47 = *(unsigned __int16 *)(v33 + 136);
            v48 = &v39[66 * v44 - 1848 + 66 * v46];
            if ( (unsigned __int16)v47 >= *v48 )
            {
              v37 = 0LL;
            }
            else
            {
              v37 = *(_QWORD *)&v48[4 * v47 + 4];
            }
            v49 = &v39[66 * v44 + 66 * v46];
            if ( (unsigned __int16)v47 >= *v49 )
            {
              v40 = 0LL;
            }
            else
            {
              v40 = *(_QWORD *)&v49[4 * v47 + 4];
            }
            v50 = &v39[66 * v44 - 924 + 66 * v46];
            if ( (unsigned __int16)v47 >= *v50 )
            {
              v41 = 0LL;
            }
            else
            {
              v41 = *(_QWORD *)&v50[4 * v47 + 4];
            }
          }
          v51 = (_QWORD *)(*(_QWORD *)(v33 + 192) + 24LL * (v38 + v45 * *(unsigned __int8 *)(v33 + 185)));
          if ( *v42 && (*v42 == 1 || *v42 == 3) )
          {
            v52 = v41;
          }
          else
          {
            v52 = v37;
          }
          *v51 = v40;
          v45 = v74 + 1;
          v51[1] = v41;
          ++v46;
          v51[2] = v52;
          v42 = v80 + 1;
          ++v74;
          ++v80;
        }
        while ( v46 < 2 );
        v44 += 2LL;
        v43 = v76 + 1;
        v76 = v43;
      }
      while ( v43 < 7 );
      ++v38;
      v39 += 3168;
    }
    while ( v38 < v73 );
    goto LABEL_97;
  }
LABEL_98:
  KiTraceLogHeteroRundown(&dword_140C02F60);
LABEL_99:
  v70 = _InterlockedDecrement((volatile signed __int32 *)v5);
  v71 = ~v70 & 0x80000000;
  if ( (v70 & 0x7FFFFFFF) != 0 )
  {
    v78 = 0;
    while ( (*(_DWORD *)v5 & 0x80000000) != v71 )
    {
      KeYieldProcessorEx(&v78);
    }
  }
  else
  {
    *(_DWORD *)v5 = *(_DWORD *)(v5 + 4) | v71;
  }
  result = a3;
  _InterlockedDecrement(a3);
  return result;
}
