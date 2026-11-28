/*
 * XREFs of NtfsPlanComplexIoRuns @ 0x1C0022168
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0018590 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C001AD30 (NtfsSetupSubrequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0020E3C (NtfsAllocateCompressionBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v8; // rdi
  __int64 v12; // rax
  unsigned int v13; // ebx
  char v15; // r9
  __int64 v16; // r10
  char v17; // dl
  unsigned int v18; // r14d
  unsigned int v19; // r9d
  int v20; // esi
  __int64 v21; // rbp
  _DWORD *v22; // r12
  _DWORD *v23; // rdx
  __int64 v24; // r9
  unsigned int v25; // esi
  LONGLONG v26; // rbx
  char v27; // al
  bool v28; // zf
  char v29; // r9
  unsigned __int64 v30; // rdx
  unsigned int v31; // ebx
  unsigned __int64 v32; // rdx
  _DWORD *v33; // r9
  unsigned int v34; // r8d
  LONGLONG v35; // rdx
  int v36; // r8d
  int v37; // ecx
  __int64 v38; // rax
  _DWORD *v39; // r8
  __int64 v40; // rcx
  int v41; // r9d
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // eax
  _DWORD *v45; // r8
  unsigned int v46; // edx
  int v47; // eax
  int v48; // r9d
  _DWORD *v49; // rcx
  int v51; // ecx
  unsigned int v52; // eax
  LONGLONG v53; // r8
  char v54; // cl
  _OWORD *PoolWithTag; // rcx
  _OWORD *v56; // rax
  __int64 v57; // [rsp+28h] [rbp-B0h]
  __int64 v58; // [rsp+30h] [rbp-A8h]
  __int64 v59; // [rsp+38h] [rbp-A0h]
  __int64 v60; // [rsp+40h] [rbp-98h]
  int v61; // [rsp+50h] [rbp-88h]
  __int16 v62; // [rsp+54h] [rbp-84h]
  unsigned int v63; // [rsp+58h] [rbp-80h]
  __int64 v64; // [rsp+60h] [rbp-78h]
  int v65; // [rsp+68h] [rbp-70h]
  unsigned __int64 v66; // [rsp+70h] [rbp-68h] BYREF
  __int64 v67; // [rsp+78h] [rbp-60h]
  _DWORD *v68; // [rsp+80h] [rbp-58h]
  LONGLONG v69; // [rsp+88h] [rbp-50h] BYREF
  __int64 v70; // [rsp+90h] [rbp-48h]
  _DWORD *v71; // [rsp+98h] [rbp-40h]
  bool v72; // [rsp+E0h] [rbp+8h]
  ULONG v74; // [rsp+F0h] [rbp+18h] BYREF

  v8 = a8;
  v69 = 0LL;
  v66 = 0LL;
  v74 = 0;
  v65 = 0;
  v12 = *(_QWORD *)(a3 + 176);
  v13 = 0;
  v61 = 0;
  v70 = 0LL;
  v15 = 0;
  LOBYTE(a8) = 0;
  v16 = *(_QWORD *)(v12 + 96);
  v64 = v16;
  v17 = *(_BYTE *)(a1 + 28);
  v62 = (unsigned __int8)*(_WORD *)(a3 + 444);
  v72 = v17 == 4 && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000;
  v18 = *(_DWORD *)(a3 + 436);
  if ( (unsigned __int8)*(_WORD *)(a3 + 444) )
  {
    v19 = a4 & (v18 - 1);
    v20 = *(_DWORD *)(a3 + 436);
    v21 = a4 - v19;
    v63 = v19;
    if ( (-v18 & (v18 + v19 + a5 - 1)) <= v18 )
      v20 = -v18 & (v18 + v19 + a5 - 1);
    if ( v17 == 4 )
    {
      v22 = (_DWORD *)(v8 + 76);
    }
    else
    {
      v74 = *(_DWORD *)(a3 + 436);
      NtfsAllocateCompressionBuffer(a1, a3, a2, v8, &v74, 0);
      v22 = (_DWORD *)(v8 + 76);
      *(_DWORD *)(v8 + 76) = v18;
    }
    v23 = v22;
    v24 = *(unsigned int *)(v8 + 68);
    a4 = v24 + v21;
    v71 = (_DWORD *)(v8 + 68);
    v25 = v20 - v24;
    v67 = v24;
    v68 = (_DWORD *)(v8 + 68);
    v15 = 0;
    v16 = v64;
  }
  else
  {
    v63 = 0;
    v51 = *(_DWORD *)(v8 + 68);
    v23 = (_DWORD *)(v8 + 76);
    v22 = (_DWORD *)(v8 + 76);
    v52 = *(_DWORD *)(v8 + 76) - v51;
    v68 = (_DWORD *)(v8 + 68);
    v71 = (_DWORD *)(v8 + 68);
    if ( a5 <= v52 )
      v52 = a5;
    a5 = v52;
    v25 = v52;
    LODWORD(v67) = v51;
  }
  *(_DWORD *)(*(_QWORD *)(v8 + 80) + 4LL) = 0;
  if ( !v25 )
    goto LABEL_40;
  while ( !v15 )
  {
    v26 = a4 >> *(_BYTE *)(v16 + 488);
    v27 = NtfsLookupAllocation(a1, a3, v26, &v69, (LONGLONG *)&v66);
    v28 = (*(_DWORD *)(a3 + 192) & 0x6000000) == 0;
    v29 = v27;
    LOBYTE(v74) = v27;
    if ( v28 || (v53 = *(_QWORD *)(a3 + 616), v26 << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL) >= v53) )
    {
      v30 = v66;
      v16 = v64;
    }
    else
    {
      v30 = v66;
      v16 = v64;
      if ( (__int64)((v66 + v26) << *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL)) > v53 )
      {
        v54 = *(_BYTE *)(v64 + 488);
        if ( ((v53 + *(unsigned int *)(v64 + 480)) >> v54) - v26 < v66 )
          v30 = ((v53 + *(unsigned int *)(v64 + 480)) >> v54) - v26;
        v66 = v30;
      }
    }
    v31 = v25;
    v32 = v30 << *(_BYTE *)(v16 + 488);
    if ( v32 < v25 )
      v31 = v32;
    if ( v27 )
    {
      v33 = a7;
      v34 = *a7;
      if ( *a7 >= 7 )
      {
        if ( v34 > 7
          && (a4 & -v18) != (-v18 & (*(unsigned int *)(*(_QWORD *)(v8 + 80) + 16LL * (v34 - 1) + 4) + v70 - 1)) )
        {
          goto LABEL_67;
        }
        if ( v31 + ((v18 - 1) & (unsigned int)a4) >= v18 )
        {
          LOBYTE(a8) = 1;
          v31 -= (v18 - 1) & (v31 + a4);
        }
      }
      if ( v34 == 8 && *(_DWORD *)(v8 + 88) == 8 )
      {
        PoolWithTag = ExAllocatePoolWithTag(
                        (POOL_TYPE)512,
                        16LL * (((v18 + *(_DWORD *)(v16 + 480)) >> *(_DWORD *)(v16 + 488)) + 7),
                        0x4446744Eu);
        if ( !PoolWithTag )
          goto LABEL_67;
        v56 = *(_OWORD **)(v8 + 80);
        v16 = v64;
        v33 = a7;
        *PoolWithTag = *v56;
        PoolWithTag[1] = v56[1];
        PoolWithTag[2] = v56[2];
        PoolWithTag[3] = v56[3];
        PoolWithTag[4] = v56[4];
        PoolWithTag[5] = v56[5];
        PoolWithTag[6] = v56[6];
        PoolWithTag[7] = v56[7];
        *(_QWORD *)(v8 + 80) = PoolWithTag;
        *(_DWORD *)(v8 + 88) = ((v18 + *(_DWORD *)(v64 + 480)) >> *(_DWORD *)(v64 + 488)) + 7;
      }
      v35 = v69 << *(_BYTE *)(v16 + 488);
      if ( !v35 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          791649,
          (_DWORD)v33,
          *(_QWORD *)(a3 + 176) + 8LL,
          *(_QWORD *)(a3 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x72000C1461LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC1461u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 791649LL);
      }
      if ( v25 == v31 || (_BYTE)a8 )
        v36 = 256;
      else
        v36 = v65;
      LODWORD(v60) = a6;
      v37 = v36 | 0x200;
      if ( !*v33 )
        v37 = v36;
      LODWORD(v59) = v37;
      LODWORD(v58) = v31;
      LODWORD(v57) = v67;
      v65 = v37;
      v38 = NtfsSetupSubrequest(a1, a2, a3, a4, v35, v57, v58, v59, v60);
      v39 = a7;
      *(_QWORD *)(*(_QWORD *)(v8 + 80) + 16LL * *a7 + 8) = v38;
      v40 = *(_QWORD *)(v8 + 80);
      if ( !*(_QWORD *)(v40 + 16LL * (unsigned int)*v39 + 8) )
      {
LABEL_67:
        v13 = v61;
        break;
      }
      v41 = v67;
      *(_DWORD *)(v40 + 16LL * (unsigned int)*v39) = v67;
      v42 = *(_QWORD *)(v8 + 80);
      v43 = 2LL * (unsigned int)*v39;
      v70 = a4;
      *(_DWORD *)(v42 + 8 * v43 + 4) = v31;
      v44 = *v39 + 1;
      if ( v44 < *(_DWORD *)(v8 + 88) )
        *(_DWORD *)(*(_QWORD *)(v8 + 80) + 16LL * v44 + 4) = 0;
      ++*v39;
      v16 = v64;
      v67 = v31 + v41;
      v29 = v74;
    }
    v45 = v68;
    v25 -= v31;
    v46 = v31;
    a4 += v31;
    if ( v62 )
    {
      if ( ((v18 - 1) & (unsigned int)a4) != 0 )
      {
        v31 = 0;
      }
      else
      {
        v31 += *v68 - v63;
        v63 = 0;
      }
    }
    v47 = *v68;
    *(_DWORD *)(v8 + 72) = *v68;
    if ( !v72 || v29 )
      *v45 = v46 + v47;
    v48 = v61;
    if ( v31 > a5 - v61 )
    {
      v13 = a5;
      v61 = a5;
    }
    else
    {
      v61 += v31;
      v13 = v31 + v48;
    }
    if ( (**(_DWORD **)(a1 + 200) & 0x4000) != 0 )
      break;
    if ( !v25 )
    {
      v23 = v22;
      goto LABEL_40;
    }
    v15 = a8;
  }
  v23 = v22;
  if ( !v25 )
  {
LABEL_40:
    v49 = v71;
    *v23 = 0;
    *(_DWORD *)(v8 + 72) = 0;
    *v49 = 0;
  }
  return v13;
}
