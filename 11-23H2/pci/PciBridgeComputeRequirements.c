/*
 * XREFs of PciBridgeComputeRequirements @ 0x1C0066C04
 * Callers:
 *     PciBus_QueryStop @ 0x1C006A4F0 (PciBus_QueryStop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciBridgeAddRequirements @ 0x1C0066AB4 (PciBridgeAddRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C0067EE8 (PciBridgeGetRequirementsForDevice.c)
 */

__int64 __fastcall PciBridgeComputeRequirements(__int64 a1, _OWORD *a2, _OWORD *a3, _OWORD *a4)
{
  char v5; // al
  _BYTE *v6; // r12
  bool v7; // zf
  int v8; // eax
  __int64 v9; // r15
  int v10; // r13d
  __int64 i; // rbx
  int RequirementsForDevice; // esi
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r14d
  _QWORD *v19; // rbx
  _QWORD *v20; // r8
  __int64 v21; // rcx
  __int128 *v22; // rdx
  unsigned int j; // r13d
  _OWORD *v25; // r12
  _BYTE *v26; // rsi
  __int64 v27; // rax
  __int128 *v28; // rbx
  __int64 v29; // r15
  _BYTE *v30; // r14
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v31; // rcx
  ULONGLONG v32; // rax
  ULONGLONG v33; // rdx
  ULONGLONG v34; // rcx
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // rdx
  int v39; // eax
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // r9
  unsigned __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rax
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  unsigned __int64 v51; // r8
  __int64 v52; // r9
  unsigned __int64 v53; // rcx
  __int64 v54; // r8
  unsigned __int64 v55; // rcx
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  __int128 v80; // xmm0
  __int128 v81; // xmm1
  int v82; // [rsp+30h] [rbp-D0h]
  char *v83; // [rsp+38h] [rbp-C8h]
  _BYTE v87[160]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v88[160]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v89; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v90; // [rsp+1B0h] [rbp+B0h]
  __int128 v91; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v92; // [rsp+1D0h] [rbp+D0h]
  __int128 v93; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v94; // [rsp+1F0h] [rbp+F0h]
  __int128 v95; // [rsp+200h] [rbp+100h]
  __int128 v96; // [rsp+210h] [rbp+110h]
  __int128 v97; // [rsp+220h] [rbp+120h]
  __int128 v98; // [rsp+230h] [rbp+130h]
  _QWORD v99[20]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v100[20]; // [rsp+2E0h] [rbp+1E0h] BYREF

  memset(v87, 0, 0x99uLL);
  memset(v88, 0, 0x99uLL);
  memset(v99, 0, 0x99uLL);
  memset(v100, 0, 0x99uLL);
  v5 = v87[32];
  v6 = (_BYTE *)(a1 + 48);
  v7 = *(_BYTE *)(a1 + 48) == 0;
  *(_QWORD *)&v87[80] = 1LL;
  if ( !v7 )
    v5 = 1;
  *(_QWORD *)&v87[16] = 1LL;
  v87[32] = v5;
  v8 = *(_DWORD *)(a1 + 916);
  *(_QWORD *)&v87[48] = 1LL;
  *(_QWORD *)&v87[88] = 0LL;
  *(_QWORD *)&v87[24] = 0LL;
  *(_QWORD *)&v87[56] = 0LL;
  *(_QWORD *)&v88[80] = 1LL;
  *(_QWORD *)&v88[16] = 1LL;
  *(_QWORD *)&v88[48] = 1LL;
  *(_QWORD *)&v88[88] = 0LL;
  *(_QWORD *)&v88[24] = 0LL;
  *(_QWORD *)&v88[56] = 0LL;
  if ( (v8 & 4) != 0 )
  {
    v87[64] = 1;
    v88[64] = 1;
  }
  v9 = *(_QWORD *)a1;
  v10 = 0;
  v82 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v9 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v9 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    RequirementsForDevice = PciBridgeGetRequirementsForDevice(a1, i, v99, v100);
    if ( RequirementsForDevice < 0 )
    {
      KeSetEvent((PRKEVENT)(v9 + 168), 0, 0);
      KeLeaveCriticalRegion();
      return (unsigned int)RequirementsForDevice;
    }
    v13 = *(_QWORD *)(i + 200);
    if ( v13 && *(_WORD *)(v13 + 408) )
    {
      if ( *(_BYTE *)(a1 + 16) && v99[1] )
      {
        *(_BYTE *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0x100000LL;
        *(_QWORD *)(a1 + 32) = 0x100000LL;
      }
      if ( *v6 && v99[5] )
      {
        *v6 = 0;
        *(_QWORD *)(a1 + 56) = 0x100000LL;
        *(_QWORD *)(a1 + 64) = 0x100000LL;
      }
    }
    v82 = ++v10;
    PciBridgeAddRequirements(a1, v87, v99, 1);
    PciBridgeAddRequirements(a1, v88, v100, 1);
  }
  KeSetEvent((PRKEVENT)(v9 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v89 = *(_OWORD *)v87;
  v90 = *(_OWORD *)&v87[16];
  v91 = *(_OWORD *)&v87[32];
  v92 = *(_OWORD *)&v87[48];
  v93 = *(_OWORD *)&v87[64];
  v94 = *(_OWORD *)&v87[80];
  v95 = *(_OWORD *)&v87[96];
  v96 = *(_OWORD *)&v87[112];
  v97 = *(_OWORD *)&v87[128];
  v98 = *(_OWORD *)&v87[144];
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v14 = *(_QWORD *)(v9 + 120);
  if ( v14 )
  {
    do
    {
      v15 = *(_QWORD *)(v14 + 144);
      if ( v15 )
      {
        v16 = *(_QWORD *)(v14 + 144);
        if ( *(_BYTE *)(a1 + 16) && !*(_BYTE *)(v15 + 16) )
        {
          *(_BYTE *)(a1 + 16) = 0;
          v16 = *(_QWORD *)(v14 + 144);
        }
        v17 = v16;
        if ( *v6 && !*(_BYTE *)(v16 + 48) )
        {
          *v6 = 0;
          v17 = *(_QWORD *)(v14 + 144);
        }
        v18 = *(_DWORD *)(a1 + 916) & 4;
        if ( !v18 && *(_BYTE *)(a1 + 80) && !*(_BYTE *)(v17 + 80) )
          *(_BYTE *)(a1 + 80) = 0;
        v19 = *(_QWORD **)(v14 + 144);
        ++v10;
        PciBridgeAddRequirements(a1, v87, v19 + 22, 0);
        PciBridgeAddRequirements(a1, &v89, v19 + 42, 0);
        v20 = v19 + 62;
        v21 = a1;
        if ( v18 )
        {
          v22 = (__int128 *)v88;
        }
        else
        {
          PciBridgeAddRequirements(a1, v87, v20, 0);
          v22 = &v89;
          v21 = a1;
        }
        PciBridgeAddRequirements(v21, v22, v20, 0);
      }
      v14 = *(_QWORD *)(v14 + 112);
    }
    while ( v14 );
    v82 = v10;
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  for ( j = 0; j < 3; ++j )
  {
    if ( j )
    {
      if ( j == 1 )
      {
        v25 = a2;
        v83 = (char *)&v89 + 8;
        v26 = v87;
        v28 = &v89;
        v27 = 656LL;
        v29 = a1 + 16;
        v30 = &v87[8];
      }
      else
      {
        v25 = a2 + 2;
        v83 = (char *)&v91 + 8;
        v26 = &v87[32];
        v27 = 676LL;
        v28 = &v91;
        v29 = a1 + 48;
        v30 = &v87[40];
      }
    }
    else
    {
      v83 = (char *)&v93 + 8;
      v26 = &v87[64];
      v27 = 696LL;
      v28 = &v93;
      v25 = a2 + 4;
      v29 = a1 + 80;
      v30 = &v87[72];
    }
    v31 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + v27);
    if ( *(_BYTE *)v29 )
    {
      *v26 = 1;
      *(_BYTE *)v28 = 1;
    }
    else
    {
      *v26 = 0;
      *(_BYTE *)v28 = 0;
      if ( v31->Type )
      {
        if ( v31->u.Generic.Length )
        {
          v32 = RtlCmDecodeMemIoResource(v31, 0LL);
          v33 = v32;
          if ( *(_QWORD *)v30 > v32 )
            v33 = *(_QWORD *)v30;
          v34 = *((_QWORD *)v28 + 1);
          *((_QWORD *)v26 + 1) = v33;
          if ( v34 > v32 )
            v32 = v34;
          *((_QWORD *)v28 + 1) = v32;
        }
        else
        {
          *(_QWORD *)v30 = 0LL;
          *((_QWORD *)v28 + 1) = 0LL;
        }
      }
      v35 = *(_QWORD *)(v29 + 16);
      v36 = *((_QWORD *)v26 + 2);
      v37 = *((_QWORD *)v28 + 2);
      v38 = *((_QWORD *)v26 + 1);
      if ( v36 <= v35 )
        v36 = *(_QWORD *)(v29 + 16);
      *((_QWORD *)v26 + 2) = v36;
      if ( v37 <= v35 )
        v37 = v35;
      *((_QWORD *)v28 + 2) = v37;
      if ( v38 || (v39 = v82, v40 = 0LL, !v82) )
      {
        if ( v38 <= *(_QWORD *)(v29 + 8) )
          v38 = *(_QWORD *)(v29 + 8);
        *((_QWORD *)v26 + 1) = v38;
        v41 = v38 - 1;
        if ( v35 )
        {
          v42 = v35 - 1;
          v43 = v35 + v41;
        }
        else
        {
          v42 = v36 - 1;
          v43 = v36 + v41;
        }
        v40 = v43 & ~v42;
        v39 = v82;
        *(_QWORD *)v30 = v40;
      }
      v44 = *((_QWORD *)v28 + 1);
      if ( v44 || (v45 = 0LL, !v39) )
      {
        if ( v44 <= *(_QWORD *)(v29 + 8) )
          v44 = *(_QWORD *)(v29 + 8);
        *((_QWORD *)v28 + 1) = v44;
        if ( v35 )
        {
          v46 = ~(v35 - 1);
          v47 = v35 + v44 - 1;
        }
        else
        {
          v46 = v44 + v37 - 1;
          v47 = ~(v37 - 1);
        }
        v45 = v47 & v46;
        *(_QWORD *)v83 = v45;
      }
      if ( v40 < *((_QWORD *)v25 + 1) && v36 <= *((_QWORD *)v25 + 2) )
      {
        v48 = *((_OWORD *)v26 + 1);
        *v28 = *(_OWORD *)v26;
        v49 = *v25;
        v28[1] = v48;
        v50 = v25[1];
        v45 = *((_QWORD *)v28 + 1);
        *(_OWORD *)v26 = v49;
        *((_OWORD *)v26 + 1) = v50;
      }
      v51 = *((_QWORD *)v26 + 1);
      if ( v51 )
      {
        v52 = *((_QWORD *)v26 + 3);
        if ( v52 )
        {
          v53 = (v52 + *((_QWORD *)v26 + 2) - 1LL) & ~(*((_QWORD *)v26 + 2) - 1LL);
          if ( v53 > v51 )
            v53 = *((_QWORD *)v26 + 1);
          *((_QWORD *)v26 + 3) = v53;
        }
      }
      if ( v45 )
      {
        v54 = *((_QWORD *)v28 + 3);
        if ( v54 )
        {
          v55 = (v54 + *((_QWORD *)v28 + 2) - 1LL) & ~(*((_QWORD *)v28 + 2) - 1LL);
          if ( v55 > v45 )
            v55 = v45;
          *((_QWORD *)v28 + 3) = v55;
        }
      }
    }
  }
  v56 = *(_OWORD *)&v87[16];
  *a2 = *(_OWORD *)v87;
  a2[1] = v56;
  v57 = *(_OWORD *)&v87[48];
  a2[2] = *(_OWORD *)&v87[32];
  a2[3] = v57;
  v58 = *(_OWORD *)&v87[80];
  a2[4] = *(_OWORD *)&v87[64];
  a2[5] = v58;
  v59 = *(_OWORD *)&v87[112];
  a2[6] = *(_OWORD *)&v87[96];
  v60 = *(_OWORD *)&v87[128];
  a2[7] = v59;
  v61 = *(_OWORD *)&v87[144];
  a2[8] = v60;
  v62 = v89;
  a2[9] = v61;
  v63 = v90;
  *a3 = v62;
  v64 = v91;
  a3[1] = v63;
  v65 = v92;
  a3[2] = v64;
  v66 = v93;
  a3[3] = v65;
  v67 = v94;
  a3[4] = v66;
  v68 = v95;
  a3[5] = v67;
  v69 = v96;
  a3[6] = v68;
  v70 = v97;
  a3[7] = v69;
  v71 = v98;
  a3[8] = v70;
  v72 = *(_OWORD *)v88;
  a3[9] = v71;
  v73 = *(_OWORD *)&v88[16];
  *a4 = v72;
  v74 = *(_OWORD *)&v88[32];
  a4[1] = v73;
  v75 = *(_OWORD *)&v88[48];
  a4[2] = v74;
  v76 = *(_OWORD *)&v88[64];
  a4[3] = v75;
  v77 = *(_OWORD *)&v88[80];
  a4[4] = v76;
  v78 = *(_OWORD *)&v88[96];
  a4[5] = v77;
  v79 = *(_OWORD *)&v88[112];
  a4[6] = v78;
  v80 = *(_OWORD *)&v88[128];
  a4[7] = v79;
  v81 = *(_OWORD *)&v88[144];
  a4[8] = v80;
  a4[9] = v81;
  *(_DWORD *)(a1 + 920) |= 2u;
  return 0LL;
}
