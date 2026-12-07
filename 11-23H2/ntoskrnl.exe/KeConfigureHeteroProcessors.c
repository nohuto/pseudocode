/*
 * XREFs of KeConfigureHeteroProcessors
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     KeAddProcessorAffinityEx
 *     KeGenericCallDpcEx
 *     KeIsMultiCoreClassesEnabled
 *     KeQueryActiveProcessorAffinity2
 *     KiComputeHgsScore
 *     KiConfigureCpuSetSchedulingInformation
 *     KiConfigureHeteroMultiCoreProcessors
 *     memset
 */

__int64 __fastcall KeConfigureHeteroProcessors(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // r12
  unsigned int v5; // edi
  unsigned int v6; // ebx
  int v7; // ebp
  int v8; // esi
  __int64 v9; // rax
  char v10; // al
  unsigned int v11; // r15d
  __int64 v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rsi
  __int64 v15; // r14
  unsigned __int8 v16; // r11
  unsigned __int8 v17; // r10
  unsigned __int8 v18; // bp
  unsigned __int8 v19; // r9
  unsigned __int8 v20; // r14
  unsigned int v21; // esi
  unsigned __int8 *v22; // r15
  __int64 *v23; // r12
  unsigned __int8 v24; // dl
  __int64 v25; // r11
  unsigned __int8 v26; // al
  unsigned __int8 v27; // al
  unsigned __int8 v28; // al
  unsigned __int8 v29; // r8
  unsigned __int8 v30; // al
  unsigned __int8 v31; // dl
  unsigned __int8 v32; // cl
  unsigned __int8 v33; // cl
  unsigned __int8 v34; // dl
  unsigned __int8 v35; // cl
  unsigned __int8 *v36; // rsi
  unsigned __int16 v37; // ax
  char v38; // r8
  unsigned __int8 v39; // r9
  __int64 v40; // rbp
  __int16 v41; // ax
  __int64 v42; // r10
  char v43; // r11
  __int64 v44; // r14
  __int64 v45; // rsi
  __int64 v46; // rbp
  int v47; // esi
  unsigned __int16 *v48; // r14
  __int64 v49; // r15
  unsigned __int16 *v50; // rbp
  unsigned __int8 v51; // al
  unsigned __int16 *v52; // rcx
  int v53; // eax
  unsigned int v54; // edi
  char v56; // [rsp+20h] [rbp-98h]
  unsigned int v57; // [rsp+24h] [rbp-94h]
  unsigned __int16 v58; // [rsp+28h] [rbp-90h]
  unsigned __int8 v59; // [rsp+2Ch] [rbp-8Ch]
  unsigned int v60; // [rsp+30h] [rbp-88h]
  unsigned int v61; // [rsp+34h] [rbp-84h]
  __int64 v62; // [rsp+38h] [rbp-80h]
  int v63; // [rsp+40h] [rbp-78h]
  unsigned __int8 *v64; // [rsp+48h] [rbp-70h]
  __int64 v65; // [rsp+50h] [rbp-68h]
  __int64 v66; // [rsp+50h] [rbp-68h]
  int v67; // [rsp+58h] [rbp-60h]
  __int64 v68; // [rsp+60h] [rbp-58h]
  unsigned __int16 *v69; // [rsp+68h] [rbp-50h]
  unsigned __int8 v70; // [rsp+C0h] [rbp+8h]
  unsigned __int8 v73; // [rsp+D8h] [rbp+20h]

  v3 = KiHeteroConfig;
  v5 = *(_DWORD *)(a1 + 4);
  v6 = 0;
  v7 = KiDefaultHeteroCpuPolicy;
  v8 = KeHeteroSystem;
  v9 = *(unsigned int *)(KiHeteroConfig + 20);
  *(_QWORD *)KiHeteroConfig = a1;
  *(_DWORD *)(v3 + 8) = a2;
  v68 = v3;
  v67 = v7;
  v63 = v8;
  v61 = v5;
  *(_QWORD *)(v3 + 12) = 0LL;
  memset((void *)(v3 + 24), 0, 12672 * v9);
  v58 = 0;
  v10 = 0;
  v56 = 0;
  v11 = 0;
  v57 = 0;
  if ( v5 )
  {
    v62 = 0LL;
    v12 = v3 + 292;
    v64 = (unsigned __int8 *)&unk_140D1D3A4;
    v65 = v3 + 292;
    while ( 1 )
    {
      v60 = KeNumberProcessors_0;
      if ( KeIsMultiCoreClassesEnabled() )
      {
        v13 = 7LL;
        v14 = v12 + 1320;
        do
        {
          v15 = 2LL;
          do
          {
            *(_QWORD *)(v14 - 4) = 2097153LL;
            memset((void *)(v14 + 4), 0, 0x100uLL);
            *(_QWORD *)(v14 + 3692) = 2097153LL;
            memset((void *)(v14 + 3700), 0, 0x100uLL);
            *(_QWORD *)(v14 + 7388) = 2097153LL;
            memset((void *)(v14 + 7396), 0, 0x100uLL);
            v14 += 264LL;
            --v15;
          }
          while ( v15 );
          --v13;
        }
        while ( v13 );
        v3 = v68;
        v11 = v57;
      }
      else
      {
        *(_QWORD *)(v12 - 268) = 2097153LL;
        memset((void *)(v12 - 260), 0, 0x100uLL);
        *(_QWORD *)(v12 - 4) = 2097153LL;
        memset((void *)(v12 + 4), 0, 0x100uLL);
        *(_QWORD *)(v12 + 260) = 2097153LL;
        memset((void *)(v12 + 268), 0, 0x100uLL);
        *(_QWORD *)(v12 + 524) = 2097153LL;
        memset((void *)(v12 + 532), 0, 0x100uLL);
        *(_QWORD *)(v12 + 788) = 2097153LL;
        memset((void *)(v12 + 796), 0, 0x100uLL);
        *(_QWORD *)(v12 + 1052) = 2097153LL;
        memset((void *)(v12 + 1060), 0, 0x100uLL);
      }
      v16 = 0;
      v70 = 0;
      v17 = 0;
      v59 = 0;
      v18 = 0;
      v73 = 0;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      if ( v60 )
      {
        v22 = *(unsigned __int8 **)(a1 + 8);
        v23 = KiProcessorBlock;
        do
        {
          v24 = v16;
          v25 = *(_QWORD *)(*v23 + 34128);
          v26 = *(_BYTE *)(a1 + 4LL * (v57 + v61 * v21) + 25);
          if ( v26 <= v24 )
          {
            v26 = v24;
          }
          v59 = v26;
          v27 = v73;
          if ( *(_BYTE *)(a1 + 4LL * (v57 + v61 * v21) + 24) > v73 )
          {
            v27 = *(_BYTE *)(a1 + 4LL * (v57 + v61 * v21) + 24);
          }
          v73 = v27;
          v28 = v70;
          if ( *v22 > v70 )
          {
            v28 = *v22;
          }
          v70 = v28;
          if ( v25 )
          {
            v29 = v57;
            v30 = *(_BYTE *)(v25 + 4LL * (unsigned __int8)v57 + 6);
            v31 = v30;
            if ( v30 && (!v17 || v17 > v30) )
            {
              v17 = *(_BYTE *)(v25 + 4LL * (unsigned __int8)v57 + 6);
              v31 = v17;
            }
          }
          else
          {
            v31 = 0;
            v29 = v57;
          }
          v32 = v18;
          if ( v31 > v18 )
          {
            v32 = v31;
          }
          v18 = v32;
          if ( v25 )
          {
            v33 = *(_BYTE *)(v25 + 4LL * v29 + 7);
            v34 = v33;
            if ( v33 && (!v19 || v19 > v33) )
            {
              v19 = *(_BYTE *)(v25 + 4LL * v29 + 7);
              v34 = v19;
            }
          }
          else
          {
            v34 = 0;
          }
          v16 = v59;
          v35 = v20;
          if ( v34 > v20 )
          {
            v35 = v34;
          }
          ++v21;
          ++v22;
          ++v23;
          v20 = v35;
        }
        while ( v21 < v60 );
        v12 = v65;
        v3 = v68;
        v11 = v57;
      }
      v36 = v64;
      *(v64 - 8) = v17;
      *v64 = v19;
      v37 = KiComputeHgsScore(v18, v17);
      v40 = v62;
      *(_WORD *)((char *)&unk_140D1D3BC + v62 - 16) = v37;
      if ( v37 > v58 )
      {
        v58 = v37;
        v56 = v38;
      }
      v41 = KiComputeHgsScore(v20, v39);
      *(_WORD *)(v42 + v62) = v41;
      if ( v43 || v73 )
      {
        break;
      }
      if ( KeIsMultiCoreClassesEnabled() )
      {
        v44 = 7LL;
        v45 = v12 + 8708;
        do
        {
          v46 = 2LL;
          do
          {
            KeQueryActiveProcessorAffinity2(v45 - 7392);
            KeQueryActiveProcessorAffinity2(v45);
            KeQueryActiveProcessorAffinity2(v45 - 3696);
            v45 += 264LL;
            --v46;
          }
          while ( v46 );
          --v44;
        }
        while ( v44 );
        v11 = v57;
        v40 = v62;
        v36 = v64;
      }
      else
      {
        KeQueryActiveProcessorAffinity2(v12 - 268);
        KeQueryActiveProcessorAffinity2(v12 - 4);
        KeQueryActiveProcessorAffinity2(v12 + 260);
        KeQueryActiveProcessorAffinity2(v12 + 524);
        KeQueryActiveProcessorAffinity2(v12 + 788);
        KeQueryActiveProcessorAffinity2(v12 + 1052);
      }
      *(_DWORD *)(v3 + 12) = a2;
      *(_DWORD *)(v3 + 16) = v70 != 0;
LABEL_74:
      KeIsMultiCoreClassesEnabled();
      v12 += 12672LL;
      v65 = v12;
      ++v11;
      v64 = v36 + 1;
      v57 = v11;
      v62 = v40 + 2;
      if ( v11 >= v61 )
      {
        v10 = v56;
        v8 = v63;
        v7 = v67;
        goto LABEL_76;
      }
    }
    *(_DWORD *)(v3 + 16) = 1;
    if ( KeIsMultiCoreClassesEnabled() )
    {
      KiConfigureHeteroMultiCoreProcessors(v12 - 268, a1, v11, v70 != 0);
LABEL_72:
      v11 = v57;
      if ( v70 )
      {
        KiEfficiencyClassSystem = 1;
      }
      goto LABEL_74;
    }
    v47 = 0;
    if ( !v60 )
    {
      v36 = v64;
      goto LABEL_72;
    }
    v48 = (unsigned __int16 *)(v12 - 268);
    while ( 1 )
    {
      v66 = *(_QWORD *)(a1 + 16);
      v49 = v57 + v61 * v47;
      if ( *(_BYTE *)(a1 + 4 * v49 + 25) >= *(_BYTE *)(v66 + v40 + 1) )
      {
        v48 = (unsigned __int16 *)(v12 - 268);
        KeAddProcessorAffinityEx((unsigned __int16 *)(v12 - 268), v47);
        if ( *(_BYTE *)(a1 + 4 * v49 + 25) == v59 )
        {
          KeAddProcessorAffinityEx(v48 + 132, v47);
        }
      }
      v50 = v48;
      v69 = v48 + 660;
      if ( *(_BYTE *)(a1 + 4 * v49 + 27) )
      {
        v69 = v48 + 660;
      }
      else
      {
        KeAddProcessorAffinityEx(v48 + 660, v47);
      }
      if ( *(_BYTE *)(a1 + 4 * v49 + 26) )
      {
        v48 = (unsigned __int16 *)(v12 - 268);
      }
      else
      {
        KeAddProcessorAffinityEx(v48 + 528, v47);
      }
      if ( v70 )
      {
        if ( *(_BYTE *)(a1 + 4 * v49 + 24) < *(_BYTE *)(v62 + v66) )
        {
          goto LABEL_69;
        }
        KeAddProcessorAffinityEx(v50 + 264, v47);
        if ( *(_BYTE *)(a1 + 4 * v49 + 24) != v73 )
        {
          goto LABEL_69;
        }
        v52 = v50 + 396;
      }
      else
      {
        v51 = *(_BYTE *)(v62 + v66 + 1);
        if ( v51 && *(_BYTE *)(a1 + 4 * v49 + 25) >= v51 )
        {
          goto LABEL_69;
        }
        KeAddProcessorAffinityEx(v50 + 264, v47);
        KeAddProcessorAffinityEx(v50 + 396, v47);
        KeAddProcessorAffinityEx(v50 + 528, v47);
        v52 = v69;
      }
      KeAddProcessorAffinityEx(v52, v47);
LABEL_69:
      v40 = v62;
      if ( ++v47 >= v60 )
      {
        v3 = v68;
        v36 = v64;
        goto LABEL_72;
      }
    }
  }
LABEL_76:
  byte_140D1D3CC = v10;
  KeGenericCallDpcEx((__int64)KiConfigureHeteroProcessorsTarget, v3);
  v53 = KeHeteroSystem;
  v54 = 0;
  *a3 = KeHeteroSystem;
  KiDefaultHeteroCpuPolicy = v53 != 0 ? KiDesiredHeteroCpuPolicy : 0;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    do
    {
      KiConfigureCpuSetSchedulingInformation(KiProcessorBlock[v54++]);
    }
    while ( v54 < (unsigned int)KeNumberProcessors_0 );
    v8 = v63;
  }
  if ( v7 != KiDefaultHeteroCpuPolicy || v8 != KeHeteroSystem )
  {
    return 1;
  }
  return v6;
}
