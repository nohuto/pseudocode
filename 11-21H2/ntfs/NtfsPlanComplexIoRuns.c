/*
 * XREFs of NtfsPlanComplexIoRuns @ 0x1C0004014
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0017E40 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsAllocateCompressionBuffer @ 0x1C00043D0 (NtfsAllocateCompressionBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C001A4A0 (NtfsSetupSubrequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsPlanComplexIoRuns(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int *a7,
        __int64 a8)
{
  int v10; // r11d
  __int64 v11; // rax
  __int64 v12; // rbp
  char v13; // r8
  __int64 v14; // r10
  __int16 v15; // ax
  char v16; // dl
  unsigned int v17; // r15d
  __int64 v18; // rbx
  unsigned int v19; // r8d
  int v20; // esi
  __int64 v21; // rbp
  int v22; // r9d
  __int64 v23; // r12
  unsigned int v24; // esi
  __int64 v25; // rdi
  char v26; // al
  bool v27; // zf
  char v28; // r9
  __int64 v29; // rdx
  unsigned int v30; // edi
  unsigned __int64 v31; // rdx
  unsigned int v32; // edx
  int v33; // eax
  _DWORD *v35; // r9
  unsigned int v36; // r8d
  __int64 v37; // rdx
  int v38; // r8d
  int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // r8
  char v47; // cl
  _OWORD *PoolWithTag; // rcx
  _OWORD *v49; // rax
  unsigned int v50; // [rsp+50h] [rbp-78h]
  __int16 v51; // [rsp+54h] [rbp-74h]
  int v52; // [rsp+58h] [rbp-70h]
  unsigned int v53; // [rsp+5Ch] [rbp-6Ch]
  __int64 v54; // [rsp+60h] [rbp-68h]
  int v55; // [rsp+68h] [rbp-60h]
  unsigned __int64 v56; // [rsp+70h] [rbp-58h] BYREF
  __int64 v57; // [rsp+78h] [rbp-50h] BYREF
  __int64 v58; // [rsp+80h] [rbp-48h]
  char v59; // [rsp+D0h] [rbp+8h]
  char v61; // [rsp+E0h] [rbp+18h]

  v57 = 0LL;
  v56 = 0LL;
  v10 = a2;
  v11 = *(_QWORD *)(a3 + 176);
  v12 = a4;
  v50 = 0;
  v52 = 0;
  v13 = 0;
  v55 = 0;
  v14 = *(_QWORD *)(v11 + 96);
  v15 = *(_WORD *)(a3 + 444);
  v54 = v14;
  v58 = 0LL;
  v16 = *(_BYTE *)(a1 + 28);
  v59 = 0;
  v51 = (unsigned __int8)v15;
  if ( v16 != 4 || (v61 = 1, (v15 & 0x80FF) != 0x8000) )
    v61 = 0;
  v17 = *(_DWORD *)(a3 + 436);
  v18 = a8;
  if ( (_BYTE)v15 )
  {
    v19 = a4 & (v17 - 1);
    v20 = *(_DWORD *)(a3 + 436);
    v21 = a4 - v19;
    v53 = v19;
    if ( (-v17 & (v17 + v19 + a5 - 1)) <= v17 )
      v20 = -v17 & (v17 + v19 + a5 - 1);
    if ( v16 != 4 )
    {
      v22 = a8;
      LODWORD(a8) = *(_DWORD *)(a3 + 436);
      NtfsAllocateCompressionBuffer(a1, a3, v10, v22, (__int64)&a8, 0);
      v14 = v54;
      *(_DWORD *)(v18 + 76) = v17;
      v52 = 0;
    }
    v23 = *(unsigned int *)(v18 + 68);
    v13 = 0;
    v12 = v23 + v21;
    v24 = v20 - v23;
  }
  else
  {
    LODWORD(v23) = *(_DWORD *)(a8 + 68);
    v45 = *(_DWORD *)(a8 + 76) - v23;
    v53 = 0;
    if ( a5 <= v45 )
      v45 = a5;
    a5 = v45;
    v24 = v45;
  }
  *(_DWORD *)(*(_QWORD *)(v18 + 80) + 4LL) = 0;
  if ( v24 )
  {
    while ( !v13 )
    {
      v25 = v12 >> *(_BYTE *)(v14 + 488);
      v26 = NtfsLookupAllocation(a1, a3, v25, &v57, &v56);
      v27 = (*(_DWORD *)(a3 + 192) & 0x6000000) == 0;
      v28 = v26;
      LOBYTE(a8) = v26;
      if ( v27 || (v46 = *(_QWORD *)(a3 + 616), v25 << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) >= v46) )
      {
        v29 = v56;
        v14 = v54;
      }
      else
      {
        v29 = v56;
        v14 = v54;
        if ( (__int64)((v56 + v25) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL)) > v46 )
        {
          v47 = *(_BYTE *)(v54 + 488);
          if ( ((v46 + *(unsigned int *)(v54 + 480)) >> v47) - v25 < v56 )
            v29 = ((v46 + *(unsigned int *)(v54 + 480)) >> v47) - v25;
          v56 = v29;
        }
      }
      v30 = v24;
      v31 = v29 << *(_BYTE *)(v14 + 488);
      if ( v31 < v24 )
        v30 = v31;
      if ( v26 )
      {
        v35 = a7;
        v36 = *a7;
        if ( *a7 >= 7 )
        {
          if ( v36 > 7
            && (v12 & -v17) != (-v17 & (*(unsigned int *)(*(_QWORD *)(v18 + 80) + 16LL * (v36 - 1) + 4) + v58 - 1)) )
          {
            goto LABEL_65;
          }
          if ( v30 + ((v17 - 1) & (unsigned int)v12) >= v17 )
          {
            v59 = 1;
            v30 -= (v17 - 1) & (v30 + v12);
          }
        }
        if ( v36 == 8 && *(_DWORD *)(v18 + 88) == 8 )
        {
          PoolWithTag = ExAllocatePoolWithTag(
                          (POOL_TYPE)512,
                          16LL * (((v17 + *(_DWORD *)(v14 + 480)) >> *(_DWORD *)(v14 + 488)) + 7),
                          0x4446744Eu);
          if ( !PoolWithTag )
            goto LABEL_65;
          v49 = *(_OWORD **)(v18 + 80);
          v14 = v54;
          v35 = a7;
          *PoolWithTag = *v49;
          PoolWithTag[1] = v49[1];
          PoolWithTag[2] = v49[2];
          PoolWithTag[3] = v49[3];
          PoolWithTag[4] = v49[4];
          PoolWithTag[5] = v49[5];
          PoolWithTag[6] = v49[6];
          PoolWithTag[7] = v49[7];
          *(_QWORD *)(v18 + 80) = PoolWithTag;
          *(_DWORD *)(v18 + 88) = ((v17 + *(_DWORD *)(v54 + 480)) >> *(_DWORD *)(v54 + 488)) + 7;
        }
        v37 = v57 << *(_BYTE *)(v14 + 488);
        if ( !v37 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            791647,
            (_DWORD)v35,
            *(_QWORD *)(a3 + 176) + 8LL,
            *(_QWORD *)(a3 + 176),
            0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x72000C145FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 791647LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 791647LL);
          __debugbreak();
        }
        if ( v24 == v30 || v59 )
          v38 = 256;
        else
          v38 = v55;
        v39 = v38 | 0x200;
        if ( !*v35 )
          v39 = v38;
        v55 = v39;
        *(_QWORD *)(*(_QWORD *)(v18 + 80) + 16LL * *a7 + 8) = NtfsSetupSubrequest(
                                                                a1,
                                                                a2,
                                                                a3,
                                                                v12,
                                                                v37,
                                                                v23,
                                                                v30,
                                                                v39,
                                                                a6);
        v40 = *(_QWORD *)(v18 + 80);
        if ( !*(_QWORD *)(v40 + 16LL * *a7 + 8) )
        {
LABEL_65:
          if ( v24 )
            return v50;
          goto LABEL_25;
        }
        *(_DWORD *)(v40 + 16LL * *a7) = v23;
        v41 = *(_QWORD *)(v18 + 80);
        v42 = 2LL * *a7;
        v58 = v12;
        *(_DWORD *)(v41 + 8 * v42 + 4) = v30;
        v43 = *a7;
        v44 = *a7 + 1;
        if ( (unsigned int)v44 < *(_DWORD *)(v18 + 88) )
        {
          *(_DWORD *)(*(_QWORD *)(v18 + 80) + 16 * v44 + 4) = 0;
          v43 = *a7;
        }
        v52 += v30;
        v14 = v54;
        LODWORD(v23) = v30 + v23;
        v28 = a8;
        *a7 = v43 + 1;
      }
      v24 -= v30;
      v12 += v30;
      v32 = v30;
      if ( v51 )
      {
        if ( ((v17 - 1) & (unsigned int)v12) != 0 )
        {
          v30 = 0;
        }
        else
        {
          v30 += *(_DWORD *)(v18 + 68) - v53;
          v53 = 0;
        }
      }
      v33 = *(_DWORD *)(v18 + 68);
      *(_DWORD *)(v18 + 72) = v33;
      if ( !v61 || v28 )
        *(_DWORD *)(v18 + 68) = v32 + v33;
      if ( v30 > a5 - v50 )
        v50 = a5;
      else
        v50 += v30;
      if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 )
        goto LABEL_65;
      if ( !v24 )
        goto LABEL_25;
      v13 = v59;
    }
  }
  else
  {
LABEL_25:
    *(_QWORD *)(v18 + 72) = 0LL;
    *(_DWORD *)(v18 + 68) = 0;
  }
  return v50;
}
