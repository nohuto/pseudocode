/*
 * XREFs of ?AcquireInternalResources@ResourceSet@ExecutionModel@@QEAAJXZ
 * Callers:
 *     ?AcquireResourceSet@ResourceManager@ExecutionModel@@QEAAJPEBU_ResourceSetInfo@2@PEAU_RM_ACTIVITY_HOST@@PEAXPEAUIResourceSetCallback@2@_KPEAPEAVResourceSet@2@@Z
 * Callees:
 *     ??0?$list@UExternalResourceRequestMessage@ExternalResourceSet@ExecutionModel@@V?$allocator@UExternalResourceRequestMessage@ExternalResourceSet@ExecutionModel@@@utl@@@utl@@QEAA@XZ
 *     ??0_ResourceInfo@ExecutionModel@@QEAA@XZ
 *     ??1?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?CheckUpdatePendStats@ResourceSet@ExecutionModel@@AEAAXKK@Z
 *     ?clear@?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@QEAAXXZ
 *     ?CompleteAcquire@ResourceSet@ExecutionModel@@QEAAXK@Z
 *     ?RecursiveVisit@BaseResourceSet@ExecutionModel@@AEAAJW4Action@12@KPEAU_ResourceInfo@2@K_NPEA_N3PEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@PEAV12@@Z
 *     ?RmpActivityHostQueryCommitDebt@@YAJPEAU_RM_ACTIVITY_HOST@@PEA_K@Z
 *     ?RmpEmPriorityCompare@@YAJW4Enum@Priority@ExecutionModel@@0@Z
 *     ?RmpPolicyComputeUsageLimits@@YAXPEAU_RM_USAGE_LIMIT_SETTINGS@@PEAU_RM_REMEDIATION_ACTIONS@@PEAU_RM_SYSTEM_MEMORY_METRICS@@_KPEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpPolicyEnsureMetricsForAcquire@@YAXPEAU_RM_PARTITION@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     ?RmpPolicyGenerateReclaimListForCommit@@YAEPEAU_RM_PARTITION@@PEAU_RM_POLICY_WORK_BUFFER@@PEAU_RM_ACTIVITY_HOST@@_KW4Enum@Priority@ExecutionModel@@W4_RM_REVOKE_POLICY@@@Z
 *     ?RmpPolicyRevokeResourceSetsForAcquire@@YAXPEAU_RM_INTERNAL_RESOURCE_REVOKE_CONTEXT@@@Z
 *     ?RmpResourceCheckDestroyPartitionForAcquire@@YAKPEAU_RM_RESOURCE_SET@@@Z
 *     ?RmpResourceSetIsCommitSaveEligible@@YAEPEBU_ResourceSetInfo@ExecutionModel@@@Z
 *     ?RmpSystemMemoryMetricsQuery@@YAXPEAU_RM_PARTITION@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CempQueryUnbiasedInterruptTimeMs64
 *     memset_0
 */

__int64 __fastcall ExecutionModel::ResourceSet::AcquireInternalResources(ExecutionModel::ResourceSet *this)
{
  __int64 v2; // r14
  char v3; // r12
  __int64 v4; // r13
  __int64 v5; // rbx
  __int64 v6; // rdi
  char v7; // r15
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  unsigned __int64 v10; // r8
  int v11; // edi
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 *v14; // r14
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r11
  bool v17; // zf
  char v18; // r13
  __int64 v19; // rbx
  ExecutionModel::_ResourceInfo *v20; // rax
  ExecutionModel::_ResourceInfo *v21; // r14
  char v22; // al
  __int64 v23; // xmm0_8
  int v24; // eax
  int v25; // ebx
  int v26; // edx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rbx
  int v29; // r13d
  __int64 v30; // r14
  __int64 v31; // rdx
  __int64 v32; // r14
  int v33; // r13d
  _QWORD *v34; // rbx
  _QWORD *v35; // rcx
  _QWORD *i; // rax
  __int64 v37; // r10
  _QWORD *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r9
  unsigned int v41; // r14d
  char v42; // r13
  _QWORD *v43; // r15
  _QWORD *m; // rbx
  _QWORD *v45; // rax
  _QWORD *v46; // r14
  _QWORD *v47; // rax
  void *v48; // r14
  _QWORD *v49; // rdx
  __int64 *v50; // rcx
  __int64 v51; // rax
  int v53; // eax
  unsigned __int64 v54; // r8
  struct _RM_PARTITION *v55; // r9
  _BYTE *v56; // r15
  int v57; // eax
  unsigned __int64 v58; // r9
  unsigned __int64 v59; // r9
  int v60; // eax
  int j; // r9d
  unsigned __int64 v62; // r11
  __int64 v63; // rdx
  int k; // r8d
  unsigned __int64 v65; // r10
  __int64 v66; // rax
  int UnbiasedInterruptTimeMs64; // eax
  BOOL v68; // r8d
  char v69; // [rsp+58h] [rbp-B0h]
  char v70; // [rsp+59h] [rbp-AFh] BYREF
  _BYTE v71[2]; // [rsp+5Ah] [rbp-AEh] BYREF
  unsigned int v72; // [rsp+5Ch] [rbp-ACh]
  char v73; // [rsp+60h] [rbp-A8h] BYREF
  char v74; // [rsp+61h] [rbp-A7h] BYREF
  char v75; // [rsp+62h] [rbp-A6h] BYREF
  unsigned int v76; // [rsp+64h] [rbp-A4h]
  __int64 v77; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v78; // [rsp+70h] [rbp-98h]
  int v79; // [rsp+78h] [rbp-90h] BYREF
  int v80; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v81; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v82; // [rsp+88h] [rbp-80h] BYREF
  void *Block[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v84; // [rsp+A0h] [rbp-68h]
  ExecutionModel::ResourceSet *v85; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v86; // [rsp+B0h] [rbp-58h]
  __int128 v87; // [rsp+C0h] [rbp-48h]
  __int64 v88; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v89; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 v91; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v92; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v94; // [rsp+100h] [rbp-8h]
  __int64 v95; // [rsp+108h] [rbp+0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+110h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR v97; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 v98[2]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v99; // [rsp+148h] [rbp+40h]
  __int128 v100; // [rsp+158h] [rbp+50h]
  __int128 v101; // [rsp+168h] [rbp+60h]
  __int128 v102; // [rsp+178h] [rbp+70h]
  __int128 v103; // [rsp+188h] [rbp+80h] BYREF
  __int128 v104; // [rsp+198h] [rbp+90h]
  __int128 v105; // [rsp+1A8h] [rbp+A0h]
  __int128 v106; // [rsp+1B8h] [rbp+B0h]
  __int128 v107; // [rsp+1C8h] [rbp+C0h]
  _EVENT_DATA_DESCRIPTOR v108; // [rsp+1D8h] [rbp+D0h] BYREF
  void *v109; // [rsp+1E8h] [rbp+E0h]
  int v110; // [rsp+1F0h] [rbp+E8h]
  int v111; // [rsp+1F4h] [rbp+ECh]
  int *v112; // [rsp+1F8h] [rbp+F0h]
  __int64 v113; // [rsp+200h] [rbp+F8h]
  char *v114; // [rsp+208h] [rbp+100h]
  __int64 v115; // [rsp+210h] [rbp+108h]
  char *v116; // [rsp+218h] [rbp+110h]
  __int64 v117; // [rsp+220h] [rbp+118h]
  char *v118; // [rsp+228h] [rbp+120h]
  __int64 v119; // [rsp+230h] [rbp+128h]
  int *v120; // [rsp+238h] [rbp+130h]
  __int64 v121; // [rsp+240h] [rbp+138h]
  int *v122; // [rsp+248h] [rbp+140h]
  __int64 v123; // [rsp+250h] [rbp+148h]
  char *v124; // [rsp+258h] [rbp+150h]
  __int64 v125; // [rsp+260h] [rbp+158h]
  _BYTE *v126; // [rsp+268h] [rbp+160h]
  __int64 v127; // [rsp+270h] [rbp+168h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+278h] [rbp+170h] BYREF
  void *v129; // [rsp+288h] [rbp+180h]
  int v130; // [rsp+290h] [rbp+188h]
  int v131; // [rsp+294h] [rbp+18Ch]
  __int64 *v132; // [rsp+298h] [rbp+190h]
  __int64 v133; // [rsp+2A0h] [rbp+198h]
  __int64 *v134; // [rsp+2A8h] [rbp+1A0h]
  __int64 v135; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 *v136; // [rsp+2B8h] [rbp+1B0h]
  __int64 v137; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v138; // [rsp+2C8h] [rbp+1C0h]
  __int64 v139; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v140; // [rsp+2D8h] [rbp+1D0h]
  __int64 v141; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v142; // [rsp+2E8h] [rbp+1E0h]
  __int64 v143; // [rsp+2F0h] [rbp+1E8h]

  utl::list<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage,utl::allocator<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage>>::list<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage,utl::allocator<ExecutionModel::ExternalResourceSet::ExternalResourceRequestMessage>>(Block);
  v2 = *((_QWORD *)this + 165);
  v3 = 0;
  v4 = *((_QWORD *)this + 8);
  v69 = 0;
  v5 = *(_QWORD *)(*((_QWORD *)this + 3) + 128LL);
  v6 = *(_QWORD *)(v2 + 56);
  v7 = 0;
  v95 = v4;
  v86 = 0LL;
  v87 = 0LL;
  memset_0(&v108, 0, 0x80uLL);
  memset_0(v98, 0, 0x50uLL);
  RmpSystemMemoryMetricsQuery((struct _RM_PARTITION *)v6, (struct _RM_SYSTEM_MEMORY_METRICS *)v98);
  RmpPolicyComputeUsageLimits(
    (struct _RM_USAGE_LIMIT_SETTINGS *)(v5 + 400),
    (struct _RM_REMEDIATION_ACTIONS *)(v5 + 456),
    (struct _RM_SYSTEM_MEMORY_METRICS *)v98,
    v98[0],
    (struct _RM_RESOURCE_USAGE_LIMITS *)&v108);
  v8 = v99;
  v103 = *(_OWORD *)v98;
  v9 = v100;
  *(_WORD *)(v6 + 204) = 0;
  v105 = v9;
  v104 = v8;
  v107 = v102;
  v106 = v101;
  v82 = 0LL;
  if ( !RmpResourceSetIsCommitSaveEligible((ExecutionModel::ResourceSet *)((char *)this + 1336)) )
  {
    RmpActivityHostQueryCommitDebt((struct _RM_ACTIVITY_HOST *)v2, &v82);
    v10 = v82;
  }
  v11 = 1;
  if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 9) != 0 && (qword_1800E9290 & 9) == qword_1800E9290 )
  {
    v88 = *(_QWORD *)(v4 + 128);
    v89 = *((_QWORD *)this + 184);
    v90 = *((_QWORD *)&v99 + 1);
    v92 = *((_QWORD *)this + 181);
    v93 = *((_QWORD *)this + 215);
    v142 = &v88;
    v140 = &v89;
    v138 = &v90;
    v136 = &v91;
    v134 = &v92;
    v132 = &v93;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800E9280;
    v91 = v10;
    v143 = 8LL;
    v141 = 8LL;
    v139 = 8LL;
    v137 = 8LL;
    v135 = 8LL;
    v133 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 9LL;
    UserData.Size = *(unsigned __int16 *)off_1800E9280;
    v129 = &unk_1800DA0E9;
    UserData.Reserved = 2;
    v130 = 118;
    v131 = 1;
    v76 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E9298, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
  v12 = RmpResourceCheckDestroyPartitionForAcquire(*((struct _RM_RESOURCE_SET **)this + 164));
  v13 = *((_QWORD *)this + 165);
  v76 = v12;
  v86 = 0LL;
  v85 = this;
  v77 = *(_QWORD *)(v13 + 56);
  v87 = 0LL;
  while ( 1 )
  {
    v14 = (__int64 *)Block[0];
    if ( Block[0] == Block )
    {
      break;
    }
    v38 = (_QWORD *)*((_QWORD *)Block[0] + 1);
    v39 = *(_QWORD *)Block[0];
    *v38 = *(_QWORD *)Block[0];
    *(_QWORD *)(v39 + 8) = v38;
    ATL::CComPtr<ExecutionModel::BaseResourceSet>::~CComPtr<ExecutionModel::BaseResourceSet>(v14 + 2);
    operator delete(v14);
  }
  v15 = v82;
  v16 = 0LL;
  v17 = *((_DWORD *)this + 366) == 2;
  v18 = 0;
  *(_QWORD *)&v86 = Block;
  v84 = 0LL;
  *(_QWORD *)&v87 = v77 + 160;
  *((_QWORD *)&v86 + 1) = v77;
  v78 = v82;
  v70 = 0;
  v71[0] = 0;
  if ( !v17 )
  {
    v25 = 0;
    goto LABEL_19;
  }
  v19 = *((_QWORD *)this + 8);
  v20 = (ExecutionModel::_ResourceInfo *)operator new[](0x18uLL);
  v16 = 0LL;
  v21 = v20;
  if ( v20 )
  {
    ExecutionModel::_ResourceInfo::_ResourceInfo(v20);
    v22 = 1;
    v16 = 0LL;
  }
  else
  {
    v21 = 0LL;
    v22 = 0;
  }
  if ( v22 )
  {
    v23 = *((_QWORD *)this + 185);
    *(_OWORD *)v21 = *(_OWORD *)((char *)this + 1464);
    *((_QWORD *)v21 + 2) = v23;
    v24 = ExecutionModel::BaseResourceSet::RecursiveVisit(
            v19,
            0,
            1u,
            (__int64)v21,
            0,
            1,
            &v70,
            v71,
            (__int64 *)Block,
            0LL);
    v3 = v70;
    v25 = v24;
    v18 = v71[0];
    if ( v24 >= 0 )
    {
      v25 = 0;
    }
  }
  else
  {
    v25 = -2147024882;
    if ( !v21 )
    {
      goto LABEL_18;
    }
  }
  operator delete(v21);
  v16 = 0LL;
  if ( v25 < 0 )
  {
LABEL_18:
    v15 = v78;
LABEL_19:
    v26 = 0;
    goto LABEL_20;
  }
  if ( v18 )
  {
    if ( !v3 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    if ( *((_QWORD *)this + 184) > *(_QWORD *)(*((_QWORD *)this + 3) + 40LL) )
    {
      v3 = 0;
      v70 = 0;
      v25 = -2147220992;
      goto LABEL_18;
    }
    v71[0] = 1;
    v3 = 1;
    v70 = 1;
    utl::list<ATL::CComPtr<ExecutionModel::BaseResourceSet>,utl::allocator<ATL::CComPtr<ExecutionModel::BaseResourceSet>>>::clear((__int64)Block);
    v16 = 0LL;
  }
  v15 = v78;
  v26 = 2;
LABEL_20:
  v72 = v26;
  DWORD2(v87) = v26;
  if ( v25 >= 0 )
  {
    v27 = *((_QWORD *)this + 181);
    v28 = -1LL;
    if ( v27 != -1LL && v15 != -1LL )
    {
      v28 = v27 + v15;
      if ( v27 + v15 < v27 )
      {
        v25 = -805306219;
        goto LABEL_36;
      }
    }
    v29 = *((_DWORD *)this + 336);
    v78 = *((_QWORD *)this + 165);
    v30 = *(_QWORD *)(v78 + 56);
    v31 = *(_QWORD *)(*((_QWORD *)this + 3) + 128LL);
    v94 = v31;
    if ( !v28 )
    {
      goto LABEL_23;
    }
    if ( v28 + (_QWORD)v99 + 1LL < v28 )
    {
      *(_DWORD *)(v30 + 200) = 0;
    }
    else if ( v98[1] >= v28 || *((char *)this + 1378) < 0 )
    {
      v53 = RmpEmPriorityCompare(v29, *(_DWORD *)(v31 + 516));
      v56 = v114;
      if ( v53 < 0 )
      {
        v56 = v112;
      }
      if ( v54 >= (unsigned __int64)v114 || v54 >= (unsigned __int64)v56 )
      {
        RmpPolicyEnsureMetricsForAcquire(v55, (struct _RM_SYSTEM_MEMORY_METRICS *)&v103);
        v57 = RmpEmPriorityCompare(v29, *(_DWORD *)(v94 + 516));
        v16 = 0LL;
        if ( v57 < 0 )
        {
          v58 = v28 + v104 - v105;
          if ( v58 >= (unsigned __int64)v56 )
          {
            HIDWORD(v87) = 1;
            v59 = v58 - (_QWORD)v56;
            v60 = 1;
LABEL_81:
            RmpPolicyGenerateReclaimListForCommit(v77, v30 + 160, v78, v59, v29, v60);
            v16 = 0LL;
            v7 = 1;
            goto LABEL_24;
          }
        }
        if ( (unsigned __int64)v104 + v28 >= (unsigned __int64)v114 )
        {
          v60 = 2;
          HIDWORD(v87) = 2;
          v59 = v104 + v28 - (_QWORD)v114 + 1;
          goto LABEL_81;
        }
      }
LABEL_23:
      HIDWORD(v87) = v16;
      v7 = v16;
      *(_DWORD *)(v30 + 200) = v16;
LABEL_24:
      v69 = v7;
      if ( v3 )
      {
        v7 = v16;
        v69 = v16;
        *(_DWORD *)(v30 + 200) = v16;
        HIDWORD(v87) = v16;
      }
      else if ( !v7 )
      {
        v32 = *((_QWORD *)this + 8);
        v33 = *((_DWORD *)this + 336);
        v34 = (_QWORD *)(v32 + 40);
        v35 = *(_QWORD **)(v32 + 40);
        for ( i = v35; i != v34; i = (_QWORD *)*i )
        {
          v37 = i[2];
          if ( *(_DWORD *)(v37 + 1280) == 1 && *(_DWORD *)(v37 + 1288) < v33 )
          {
            for ( j = v16; !j; j = 1 )
            {
              if ( *((_QWORD *)this + 184) )
              {
                v62 = *((unsigned int *)this + 366);
                if ( *(_QWORD *)(v37 + 24LL * (int)v62 + 80) )
                {
                  v63 = *(_QWORD *)(v32 + 1272);
                  if ( !_bittest64(&v63, v62) )
                  {
                    v3 = 1;
                    LODWORD(v16) = 0;
                    goto LABEL_34;
                  }
                }
              }
            }
            v16 = 0LL;
          }
        }
        while ( v35 != v34 )
        {
          v40 = v35[2];
          if ( *(_DWORD *)(v40 + 1280) == 1 && *(_DWORD *)(v40 + 1288) < v33 )
          {
            for ( k = v16; !k; k = 1 )
            {
              if ( *((_QWORD *)this + 181) > v16 )
              {
                v65 = *((unsigned int *)this + 360);
                if ( *(_QWORD *)(v40 + 24LL * (int)v65 + 80) > v16 )
                {
                  v66 = *(_QWORD *)(v32 + 1272);
                  if ( !_bittest64(&v66, v65) )
                  {
                    v7 = 1;
                    v69 = 1;
                    goto LABEL_34;
                  }
                }
              }
            }
          }
          v35 = (_QWORD *)*v35;
        }
      }
LABEL_34:
      v25 = v16;
      goto LABEL_35;
    }
    v7 = 0;
    v69 = 0;
    v25 = -2147220992;
LABEL_35:
    LOBYTE(v26) = v72;
  }
LABEL_36:
  if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 9) != 0 && (qword_1800E9290 & 9) == qword_1800E9290 )
  {
    v41 = v76;
    v71[0] = BYTE12(v87);
    v70 = v26;
    v123 = 4LL;
    v121 = 4LL;
    v79 = *(_DWORD *)(v77 + 200);
    v80 = v84;
    v126 = v71;
    v124 = &v70;
    v122 = &v79;
    v120 = &v80;
    v118 = &v73;
    v116 = &v74;
    v114 = &v75;
    v112 = &v81;
    *(_DWORD *)&v97.Level = 4;
    v108.Ptr = (ULONGLONG)off_1800E9280;
    v113 = 4LL;
    v73 = v76;
    v74 = v7;
    v75 = v3;
    v81 = v25;
    v127 = 1LL;
    v125 = 1LL;
    v119 = 1LL;
    v117 = 1LL;
    v115 = 1LL;
    *(_DWORD *)&v97.Id = 184549376;
    v97.Keyword = 9LL;
    v108.Size = *(unsigned __int16 *)off_1800E9280;
    v109 = &unk_1800D9FED;
    v108.Reserved = 2;
    v110 = 185;
    v111 = 1;
    v72 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E9298, &v97, 0LL, 0LL, 0xAu, &v108);
    LOBYTE(v16) = 0;
  }
  else
  {
    v41 = v76;
  }
  if ( v25 >= 0 )
  {
    if ( v3 || v7 || (v42 = v16, v41) )
    {
      v42 = 1;
    }
    v43 = (_QWORD *)(v95 + 40);
    for ( m = *(_QWORD **)(v95 + 40); m != v43 && *(_DWORD *)(m[2] + 1288LL) < *((_DWORD *)this + 322); m = (_QWORD *)*m )
    {
      ;
    }
    v45 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v46 = v45;
    if ( v45 )
    {
      v45[2] = this;
      (*(void (__fastcall **)(ExecutionModel::ResourceSet *))(*(_QWORD *)this + 8LL))(this);
      v47 = (_QWORD *)m[1];
      v46[1] = v47;
      *v46 = m;
      *v47 = v46;
      m[1] = v46;
      ++v43[2];
      if ( v42 )
      {
        UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
        v68 = v76 == 0;
        *((_DWORD *)this + 432) = UnbiasedInterruptTimeMs64;
        if ( v3 || v69 )
        {
          v11 = 0;
        }
        ExecutionModel::ResourceSet::CheckUpdatePendStats(this, v11, v68);
        if ( v3 || v69 )
        {
          RmpPolicyRevokeResourceSetsForAcquire((struct _RM_INTERNAL_RESOURCE_REVOKE_CONTEXT *)&v85);
        }
      }
      else
      {
        *((_DWORD *)this + 320) = 1;
        ExecutionModel::ResourceSet::CompleteAcquire(this, 1);
      }
      v25 = 0;
    }
    else
    {
      v25 = -2147024882;
    }
  }
  while ( 1 )
  {
    v48 = Block[0];
    if ( Block[0] == Block )
    {
      break;
    }
    v49 = (_QWORD *)*((_QWORD *)Block[0] + 1);
    v50 = (__int64 *)((char *)Block[0] + 16);
    v51 = *(_QWORD *)Block[0];
    *v49 = *(_QWORD *)Block[0];
    *(_QWORD *)(v51 + 8) = v49;
    ATL::CComPtr<ExecutionModel::BaseResourceSet>::~CComPtr<ExecutionModel::BaseResourceSet>(v50);
    operator delete(v48);
  }
  return (unsigned int)v25;
}
