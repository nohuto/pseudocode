/*
 * XREFs of ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?BuildPrimaryPathIndexFromCloneGroupId@CCD_TOPOLOGY@@QEAAXXZ
 *     ?CheckAdapterViewSessionOwnership@CCD_TOPOLOGY@@AEAAJK@Z
 *     ?CleanupPrimaryPathIndex@CCD_TOPOLOGY@@QEAAXXZ
 *     ?DxgIsSessionUsingWddmMonitors@@YAHXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumAdapterCountInSession@DXGGLOBAL@@QEAAKXZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@0@Z
 *     ?IsSameCloneGroup@CCD_TOPOLOGY@@QEBA_NII_N@Z
 *     ?MarkPathsApplyFailure@CCD_TOPOLOGY@@AEAAXAEBU_LUID@@IJ@Z
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     __security_check_cookie
 *     _CCD_TOPOLOGY::ApplyTopologyWorker_::_2_::_AUTO_USING_PM_PathChanged3018::__AUTO_USING_PM_PathChanged3018
 *     _CCD_TOPOLOGY::ApplyTopologyWorker_::_2_::_AUTO_USING_PM_PrimaryClonePathIndex3016::__AUTO_USING_PM_PrimaryClonePathIndex3016
 *     DxgkCreateSessionViewForCurrentSession
 *     DxgkRemoveAllSessionViewForCurrentSession
 *     DxgkStatusChangeNotify
 *     memset
 */

__int64 __fastcall CCD_TOPOLOGY::ApplyTopologyWorker(
        CCD_TOPOLOGY *this,
        ULONG a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  unsigned __int16 v3; // r15
  ULONG LowPart; // r13d
  __int64 *v5; // rdi
  unsigned __int16 v6; // si
  __int64 v7; // rbx
  __int64 v8; // rcx
  DXGSESSIONMGR *v9; // r14
  unsigned int v10; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct DXGPROCESS *v16; // r12
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rsi
  unsigned int v20; // edx
  _DWORD *v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // ecx
  _DWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // edx
  _DWORD *v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // ecx
  _DWORD *v31; // rax
  __int64 v32; // rdx
  DXGGLOBAL *Global; // rax
  SIZE_T v34; // rax
  unsigned __int64 MaximumAdapterCountInSession; // kr00_8
  __int64 v36; // rax
  unsigned int j; // r14d
  DXGGLOBAL *v38; // rax
  __int64 v39; // rbx
  unsigned __int16 v40; // ax
  unsigned __int16 v41; // r10
  unsigned __int16 v42; // cx
  unsigned __int16 v43; // r9
  __int64 v44; // r8
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int16 v47; // r9
  unsigned __int16 v48; // r11
  __int64 v49; // r11
  __int64 v50; // r8
  unsigned __int16 v51; // r10
  unsigned __int16 v52; // cx
  __int64 v53; // r9
  unsigned __int16 v54; // r8
  __int64 v55; // rdx
  unsigned __int16 v56; // r11
  __int64 v57; // rcx
  unsigned __int16 v58; // r10
  unsigned __int16 v59; // ax
  unsigned __int16 v60; // dx
  unsigned int v61; // r11d
  unsigned int v62; // r9d
  __int64 v63; // rbx
  __int64 v64; // r11
  int v65; // edx
  __int64 v66; // rax
  unsigned __int16 v67; // ax
  unsigned __int16 v68; // r9
  __int64 v69; // rbx
  __int64 v70; // rdx
  unsigned int v71; // r14d
  __int64 v72; // rcx
  unsigned int v73; // edx
  __int64 v74; // r9
  __int64 v75; // r8
  __int64 v76; // rsi
  __int64 v77; // r8
  int v78; // edx
  __int64 v79; // rax
  unsigned int v80; // edx
  __int64 v81; // rax
  __int64 v82; // r8
  __int64 v83; // rax
  int v84; // eax
  unsigned int v85; // ebx
  char v86; // r15
  int v87; // eax
  __int64 v88; // rsi
  int v89; // r14d
  int v90; // eax
  struct DXGGLOBAL *v91; // rax
  __int64 v92; // rdx
  unsigned __int16 v93; // r14
  unsigned __int16 v94; // ax
  unsigned __int16 v95; // r9
  unsigned __int16 v96; // r8
  unsigned __int16 v97; // r10
  __int64 v98; // rbx
  unsigned int v99; // esi
  int v100; // r12d
  __int64 v101; // rdx
  LONG v102; // ecx
  int v103; // eax
  int v104; // r13d
  __int64 v105; // rdx
  int v106; // r10d
  __int64 v107; // r8
  unsigned int v108; // r9d
  __int64 v109; // rdx
  __int64 v110; // rcx
  struct DXGGLOBAL *v111; // rax
  __int64 v112; // rsi
  __int64 v113; // rdx
  unsigned __int16 v114; // bx
  unsigned __int16 v115; // ax
  unsigned __int16 v116; // r8
  int v117; // eax
  __int64 CurrentProcessSessionId; // rdx
  __int64 v120; // rbx
  __int64 v121; // r11
  __int64 v122; // rbx
  __int64 v123; // rdx
  __int64 v124; // rcx
  int v125; // eax
  int v126; // edx
  unsigned __int16 i; // [rsp+30h] [rbp-D0h] BYREF
  _LUID Luid; // [rsp+38h] [rbp-C8h] BYREF
  struct tagRECT v129; // [rsp+40h] [rbp-C0h] BYREF
  struct DXGPROCESS *Current; // [rsp+50h] [rbp-B0h]
  CCD_TOPOLOGY *v131; // [rsp+58h] [rbp-A8h]
  __int64 v132; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v133; // [rsp+68h] [rbp-98h]
  __int64 v134; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v135; // [rsp+78h] [rbp-88h]
  __int64 v136; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v137; // [rsp+88h] [rbp-78h]
  __int64 v138; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v139; // [rsp+98h] [rbp-68h]
  _BYTE v140[64]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v141; // [rsp+E0h] [rbp-20h]
  int v142; // [rsp+F4h] [rbp-Ch]
  _KAPC_STATE ApcState; // [rsp+110h] [rbp+10h] BYREF
  char v144; // [rsp+140h] [rbp+40h]

  v3 = 0;
  *(_QWORD *)&v129.left = a3;
  LowPart = a2;
  Luid.LowPart = a2;
  v5 = (__int64 *)this;
  v131 = this;
  v144 = 0;
  v6 = 8;
  CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v140, 8u, 0);
  v7 = -1073741811LL;
  v9 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v9
    && (v10 = PsGetCurrentProcessSessionId(v8),
        (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v9, v10)) != 0LL) )
  {
    CPROCESSATTACHHELPER::Attach(&ApcState, *((PRKPROCESS *)SessionDataForSpecifiedSession + 2331));
    Current = DXGPROCESS::GetCurrent(v13, v12);
    v16 = Current;
    if ( Current )
    {
      if ( (unsigned int)DxgIsSessionUsingWddmMonitors(v15, v14) )
      {
        for ( i = 8; ; v6 = i )
        {
          if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v140, v6) < v6 )
          {
            WdLogSingleEntry2(6LL, v5[8], v6);
            LODWORD(v7) = -1073741801;
            goto LABEL_118;
          }
          v142 |= 3u;
          v17 = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)v140, 0, 1, 1, &i);
          v7 = v17;
          if ( v17 != -1073741789 )
          {
            break;
          }
        }
        if ( v17 < 0 )
        {
          CurrentProcessSessionId = v5[8];
          goto LABEL_163;
        }
        v18 = v5[8];
        v19 = v141;
        v20 = *(unsigned __int16 *)(v18 + 20);
        v138 = v18 + 56;
        v139 = v20;
        if ( v20 )
        {
          v21 = (_DWORD *)(v18 + 312);
          v22 = v20;
          do
          {
            *v21 |= 4u;
            v21[3] = 0;
            v21 += 74;
            --v22;
          }
          while ( v22 );
        }
        v23 = *(unsigned __int16 *)(v19 + 20);
        v136 = v19 + 56;
        v137 = v23;
        if ( v23 )
        {
          v24 = (_DWORD *)(v19 + 312);
          v25 = v23;
          do
          {
            *v24 |= 4u;
            v24[3] = 0;
            v24 += 74;
            --v25;
          }
          while ( v25 );
        }
        v26 = v5[8];
        v27 = *(unsigned __int16 *)(v26 + 20);
        v134 = v26 + 56;
        v135 = v27;
        if ( v27 )
        {
          v28 = (_DWORD *)(v26 + 312);
          v29 = v27;
          do
          {
            *v28 |= 0x10u;
            v28[4] = 0;
            v28 += 74;
            --v29;
          }
          while ( v29 );
        }
        v30 = *(unsigned __int16 *)(v19 + 20);
        v132 = v19 + 56;
        v133 = v30;
        if ( v30 )
        {
          v31 = (_DWORD *)(v19 + 312);
          v32 = v30;
          do
          {
            *v31 |= 0x10u;
            v31[4] = 0;
            v31 += 74;
            --v32;
          }
          while ( v32 );
        }
        CCD_TOPOLOGY::BuildPrimaryPathIndexFromCloneGroupId((CCD_TOPOLOGY *)v5);
        CCD_TOPOLOGY::BuildPrimaryPathIndexFromCloneGroupId((CCD_TOPOLOGY *)v140);
        Global = DXGGLOBAL::GetGlobal();
        MaximumAdapterCountInSession = (unsigned int)DXGGLOBAL::GetMaximumAdapterCountInSession(Global);
        v34 = 340 * MaximumAdapterCountInSession;
        if ( !is_mul_ok(MaximumAdapterCountInSession, 0x154uLL) )
        {
          v34 = -1LL;
        }
        *(_QWORD *)(v5[8] + 48) = operator new[](v34, 0x63644356u, POOL_FLAG_PAGED);
        v36 = v5[8];
        if ( *(_QWORD *)(v36 + 48) )
        {
          *(_WORD *)(v36 + 28) = 0;
          for ( j = 0; ; ++j )
          {
            v38 = DXGGLOBAL::GetGlobal();
            if ( j >= (unsigned int)DXGGLOBAL::GetMaximumAdapterCountInSession(v38) )
            {
              break;
            }
            v39 = 340LL * j;
            memset((void *)(v39 + *(_QWORD *)(v5[8] + 48)), 0, 0x154uLL);
            memset((void *)(v39 + *(_QWORD *)(v5[8] + 48) + 8LL), 255, 0x40uLL);
          }
          DxgkRemoveAllSessionViewForCurrentSession();
          v40 = *(_WORD *)(v19 + 20);
          v41 = 0;
          if ( v40 )
          {
            v42 = 0;
            do
            {
              v43 = 0;
              v44 = v19 + 296LL * v42;
              *(_DWORD *)(v44 + 328) = 0;
              v45 = v5[8];
              if ( *(_WORD *)(v45 + 20) )
              {
                while ( !CCD_TOPOLOGY::IsMatchingSource(
                           (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v44 + 56),
                           (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(296LL * v43 + v45 + 56))
                     || *(_DWORD *)(v44 + 84) != *(_DWORD *)(v46 + 28) )
                {
                  v43 = v47 + 1;
                  if ( v43 >= v48 )
                  {
                    goto LABEL_34;
                  }
                }
                if ( !CCD_TOPOLOGY::IsMatchingSource(
                        (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(296LL * *(unsigned int *)(v44 + 324) + v19 + 56),
                        (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(296LL * *(unsigned int *)(v46 + 268) + v45 + 56)) )
                {
                  *(_DWORD *)(v49 + v19 + 328) = 1;
                  *(_QWORD *)(296LL * *(unsigned int *)(v44 + 324) + v19 + 252) = 0LL;
                }
              }
LABEL_34:
              if ( v43 >= *(_WORD *)(v5[8] + 20) )
              {
                *(_DWORD *)(296LL * *(unsigned int *)(v44 + 324) + v19 + 328) = 1;
                *(_QWORD *)(296LL * *(unsigned int *)(v44 + 324) + v19 + 252) = 0LL;
              }
              v40 = *(_WORD *)(v19 + 20);
              v42 = ++v41;
            }
            while ( v41 < v40 );
          }
          v50 = v5[8];
          v51 = 0;
          if ( *(_WORD *)(v50 + 20) )
          {
            v52 = 0;
            do
            {
              v53 = v50 + 296LL * v52;
              v54 = 0;
              *(_DWORD *)(v53 + 328) = 0;
              if ( *(_WORD *)(v19 + 20) )
              {
                while ( !CCD_TOPOLOGY::IsMatchingSource(
                           (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v53 + 56),
                           (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(296LL * v54 + v19 + 56))
                     || *(_DWORD *)(v55 + 28) != *(_DWORD *)(v53 + 84) )
                {
                  if ( ++v54 >= v56 )
                  {
                    goto LABEL_45;
                  }
                }
                v57 = *(unsigned int *)(v55 + 268);
                if ( (_DWORD)v57 == v54 && *(_DWORD *)(v53 + 324) == v51 )
                {
                  *(_QWORD *)(v53 + 252) = *(_QWORD *)(v55 + 196);
                }
                else
                {
                  v120 = v5[8];
                  if ( !CCD_TOPOLOGY::IsMatchingSource(
                          (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(296LL * *(unsigned int *)(v53 + 324) + v120 + 56),
                          (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(296 * v57 + v19 + 56)) )
                  {
                    *(_DWORD *)(v121 + v120 + 328) = 1;
                    *(_QWORD *)(296LL * *(unsigned int *)(v53 + 324) + v5[8] + 252) = 0LL;
                  }
                }
              }
LABEL_45:
              v40 = *(_WORD *)(v19 + 20);
              if ( v54 >= v40 )
              {
                *(_DWORD *)(296LL * *(unsigned int *)(v53 + 324) + v5[8] + 328) = 1;
                *(_QWORD *)(296LL * *(unsigned int *)(v53 + 324) + v5[8] + 252) = 0LL;
                v40 = *(_WORD *)(v19 + 20);
              }
              v50 = v5[8];
              v52 = ++v51;
            }
            while ( v51 < *(_WORD *)(v50 + 20) );
          }
          v58 = 0;
          if ( v40 )
          {
            v59 = 0;
            v60 = 0;
            do
            {
              v61 = *(_DWORD *)(v50 + 40);
              v62 = 0;
              if ( v61 )
              {
                v122 = *(_QWORD *)(v50 + 48);
                v123 = 296LL * v60;
                do
                {
                  v124 = 340LL * v62;
                  if ( *(_DWORD *)(296LL * v59 + v19 + 72) == *(_DWORD *)(v124 + v122)
                    && *(_DWORD *)(v123 + v19 + 76) == *(_DWORD *)(v124 + v122 + 4) )
                  {
                    break;
                  }
                  ++v62;
                }
                while ( v62 < v61 );
              }
              v63 = 340LL * v62;
              v64 = 296LL * v58;
              *(_DWORD *)(*(_QWORD *)(v50 + 48) + v63 + 80) |= 1 << *(_DWORD *)(v64 + v19 + 80);
              if ( _bittest64((const signed __int64 *)(v64 + v19 + 56), 0x24u) )
              {
                v65 = 1 << *(_DWORD *)(v64 + v19 + 80);
              }
              else
              {
                v65 = 0;
              }
              *(_DWORD *)(*(_QWORD *)(v5[8] + 48) + v63 + 232) |= v65;
              if ( *(_DWORD *)(v64 + v19 + 328) == 1 )
              {
                *(_DWORD *)(*(_QWORD *)(v5[8] + 48) + v63 + 140) |= 1 << *(_DWORD *)(v64 + v19 + 80);
              }
              v50 = v5[8];
              v66 = *(unsigned int *)(v50 + 40);
              if ( v62 >= (unsigned int)v66 )
              {
                *(_QWORD *)(340 * v66 + *(_QWORD *)(v50 + 48)) = *(_QWORD *)(v64 + v19 + 72);
                ++*(_DWORD *)(v5[8] + 40);
                v50 = v5[8];
              }
              v60 = ++v58;
              v59 = v58;
            }
            while ( v58 < *(_WORD *)(v19 + 20) );
            LowPart = Luid.LowPart;
          }
          if ( *(_WORD *)(v50 + 20) )
          {
            v67 = 0;
            v68 = 0;
            while ( 1 )
            {
              v69 = 296LL * v68;
              v70 = *(_QWORD *)(296LL * v67 + v50 + 56);
              if ( (v70 & 0x187) != 0 )
              {
                *(_QWORD *)(v69 + v50 + 56) = v70 | 0x40000000000000LL;
                *(_QWORD *)(v69 + v5[8] + 64) |= *(_DWORD *)(v69 + v5[8] + 56) & 0x187;
              }
              v71 = 0;
              *(_DWORD *)(v69 + v5[8] + 248) = 0;
              v72 = v5[8];
              v73 = *(_DWORD *)(v72 + 40);
              if ( v73 )
              {
                v74 = *(_QWORD *)(v72 + 48);
                do
                {
                  v75 = 340LL * v71;
                  if ( *(_DWORD *)(v69 + v72 + 72) == *(_DWORD *)(v75 + v74)
                    && *(_DWORD *)(v69 + v72 + 76) == *(_DWORD *)(v75 + v74 + 4) )
                  {
                    break;
                  }
                  ++v71;
                }
                while ( v71 < v73 );
                v5 = (__int64 *)v131;
              }
              v76 = 340LL * v71;
              *(_DWORD *)(*(_QWORD *)(v72 + 48) + v76 + 84) |= 1 << *(_DWORD *)(v69 + v72 + 80);
              v77 = v5[8];
              if ( _bittest64((const signed __int64 *)(v69 + v77 + 56), 0x24u) )
              {
                v78 = 1 << *(_DWORD *)(v69 + v77 + 80);
              }
              else
              {
                v78 = 0;
              }
              *(_DWORD *)(*(_QWORD *)(v77 + 48) + v76 + 232) |= v78;
              v79 = v5[8];
              v80 = *(_DWORD *)(v69 + v79 + 324);
              if ( v80 == v3 )
              {
                *(_DWORD *)(*(_QWORD *)(v79 + 48) + v76 + 72) |= 1 << *(_DWORD *)(v69 + v79 + 80);
              }
              else if ( CCD_TOPOLOGY::IsSameCloneGroup((CCD_TOPOLOGY *)v5, v80, v3, 1) )
              {
                goto LABEL_73;
              }
              *(_DWORD *)(*(_QWORD *)(v5[8] + 48) + 4 * (85LL * v71 + *(unsigned int *)(v69 + v5[8] + 80)) + 8) = v3;
LABEL_73:
              v81 = v5[8];
              if ( *(_DWORD *)(v69 + v81 + 328) == 1 )
              {
                *(_DWORD *)(*(_QWORD *)(v81 + 48) + v76 + 140) |= 1 << *(_DWORD *)(v69 + v81 + 80);
              }
              v82 = v5[8];
              v83 = *(unsigned int *)(v82 + 40);
              if ( v71 >= (unsigned int)v83 )
              {
                *(_QWORD *)(340 * v83 + *(_QWORD *)(v82 + 48)) = *(_QWORD *)(v69 + v82 + 72);
                ++*(_DWORD *)(v5[8] + 40);
              }
              v50 = v5[8];
              v68 = ++v3;
              v67 = v3;
              if ( v3 >= *(_WORD *)(v50 + 20) )
              {
                v16 = Current;
                LowPart = Luid.LowPart;
                break;
              }
            }
          }
          v84 = *(_DWORD *)(v50 + 40);
          v85 = 0;
          v86 = v84 != 0;
          LOBYTE(i) = v84 != 0;
          if ( v84 )
          {
            do
            {
              v87 = CCD_TOPOLOGY::CheckAdapterViewSessionOwnership((CCD_TOPOLOGY *)v5, v85);
              v88 = 340LL * v85;
              v89 = v87;
              if ( v87 < 0 )
              {
                WdLogSingleEntry4(
                  2LL,
                  *(int *)(*(_QWORD *)(v5[8] + 48) + 340LL * v85 + 4),
                  *(unsigned int *)(*(_QWORD *)(v5[8] + 48) + 340LL * v85),
                  v5[8],
                  v87);
                CCD_TOPOLOGY::MarkPathsApplyFailure(
                  (CCD_TOPOLOGY *)v5,
                  (const struct _LUID *)(v88 + *(_QWORD *)(v5[8] + 48)),
                  -1,
                  v89);
              }
              else if ( *(_QWORD *)(*(_QWORD *)(v5[8] + 48) + v88 + 80) )
              {
                v90 = CCD_TOPOLOGY::ApplyTopologyOnAdapter(
                        (CCD_TOPOLOGY *)v5,
                        v16,
                        LowPart,
                        v85,
                        *(struct _DXGK_DISPLAY_SCENARIO_CONTEXT **)&v129.left);
                if ( v90 < 0 )
                {
                  WdLogSingleEntry4(
                    2LL,
                    *(int *)(*(_QWORD *)(v5[8] + 48) + 340LL * v85 + 4),
                    *(unsigned int *)(*(_QWORD *)(v5[8] + 48) + 340LL * v85),
                    v5[8],
                    v90);
                }
                else
                {
                  v86 = 0;
                }
              }
              ++v85;
            }
            while ( v85 < *(_DWORD *)(v5[8] + 40) );
            LOBYTE(i) = v86;
          }
          v91 = DXGGLOBAL::GetGlobal();
          QDC_CACHE::InvalidateCache(*((QDC_CACHE **)v91 + 187), 0);
          v92 = v5[8];
          v93 = 0;
          if ( *(_WORD *)(v92 + 20) )
          {
            v94 = 0;
            v95 = 0;
            v96 = 0;
            v97 = 0;
            do
            {
              v98 = 296LL * v96;
              v99 = *(_DWORD *)(296LL * v94 + v92 + 324);
              if ( *(int *)(v98 + v92 + 248) >= 0 )
              {
                v100 = v97;
                if ( v99 == v95 || !CCD_TOPOLOGY::IsSameCloneGroup((CCD_TOPOLOGY *)v5, v99, v97, 1) )
                {
                  if ( (*(_DWORD *)(v98 + v5[8] + 56) & 0x20800) != 0x20800LL )
                  {
                    WdLogSingleEntry0(1LL);
                  }
                  v101 = v5[8];
                  v129.left = *(_DWORD *)(v101 + v98 + 200);
                  v129.right = *(_DWORD *)(v101 + v98 + 208) + v129.left;
                  v129.top = *(_DWORD *)(v101 + v98 + 204);
                  v102 = *(_DWORD *)(v101 + v98 + 212) + v129.top;
                  Luid = 0LL;
                  v129.bottom = v102;
                  if ( *(_DWORD *)(v101 + v98 + 252) || *(_DWORD *)(v101 + v98 + 256) )
                  {
                    Luid = *(_LUID *)(v101 + v98 + 252);
                  }
                  else
                  {
                    if ( ZwAllocateLocallyUniqueId(&Luid) < 0 )
                    {
                      WdLogSingleEntry0(1LL);
                    }
                    v101 = v5[8];
                  }
                  v103 = DxgkCreateSessionViewForCurrentSession(
                           (struct _LUID *)(v98 + v101 + 72),
                           *(_DWORD *)(v98 + v101 + 80),
                           &v129,
                           v99 == v100,
                           &Luid);
                  v104 = v103;
                  if ( v103 < 0 )
                  {
                    WdLogSingleEntry4(
                      2LL,
                      *(int *)(v98 + v5[8] + 76),
                      *(unsigned int *)(v98 + v5[8] + 72),
                      *(unsigned int *)(v98 + v5[8] + 80),
                      v103);
                    *(_DWORD *)(v98 + v5[8] + 248) = v104;
                  }
                  else if ( v99 == v100 )
                  {
                    ++*(_WORD *)(v5[8] + 28);
                  }
                }
              }
              v92 = v5[8];
              v96 = ++v93;
              v94 = v93;
              v95 = v93;
              v97 = v93;
            }
            while ( v93 < *(_WORD *)(v92 + 20) );
            v86 = i;
          }
          CCD_TOPOLOGY::CleanupPrimaryPathIndex((CCD_TOPOLOGY *)v5);
          CCD_TOPOLOGY::CleanupPrimaryPathIndex((CCD_TOPOLOGY *)v140);
          v105 = v5[8];
          v106 = 0;
          LODWORD(v107) = 0;
          v108 = *(_DWORD *)(v105 + 40);
          if ( v108 )
          {
            v109 = *(_QWORD *)(v105 + 48);
            while ( 1 )
            {
              v110 = 340LL * (unsigned int)v107;
              if ( *(_DWORD *)(v110 + v109 + 96) || *(_DWORD *)(v110 + v109 + 88) )
              {
                break;
              }
              if ( *(_DWORD *)(v110 + v109 + 92)
                || *(_DWORD *)(v110 + v109 + 124)
                || *(_DWORD *)(v110 + v109 + 120)
                || *(_DWORD *)(v110 + v109 + 132) )
              {
                v106 = 1;
              }
              v107 = (unsigned int)(v107 + 1);
              if ( (unsigned int)v107 >= v108 )
              {
                if ( v106 )
                {
                  v129 = 0LL;
                  v129.left = 11;
                  v125 = DxgkStatusChangeNotify(&v129.left, v109, v107);
                  if ( v125 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v125);
                  }
                }
                break;
              }
            }
          }
          v111 = DXGGLOBAL::GetGlobal();
          v112 = (__int64)v111;
          if ( *(_WORD *)(v5[8] + 20) > 1u )
          {
            DXGGLOBAL::RecordFeatureUsage((__int64)v111, 0, 1);
          }
          v113 = v5[8];
          v114 = 0;
          if ( *(_WORD *)(v113 + 20) )
          {
            v115 = 0;
            v116 = 0;
            do
            {
              if ( *(int *)(296LL * v115 + v113 + 248) >= 0 )
              {
                v117 = *(_DWORD *)(296LL * v116 + v113 + 264);
                if ( v117 == 12 )
                {
                  v126 = 4;
LABEL_160:
                  DXGGLOBAL::RecordFeatureUsage(v112, v126, 1);
                  goto LABEL_115;
                }
                if ( v117 == 30 )
                {
                  v126 = 5;
                  goto LABEL_160;
                }
              }
LABEL_115:
              v113 = v5[8];
              v116 = ++v114;
              v115 = v114;
            }
            while ( v114 < *(_WORD *)(v113 + 20) );
          }
          LODWORD(v7) = v86 != 0 ? 0xC0000001 : 0;
        }
        else
        {
          WdLogSingleEntry2(6LL, (__int64)v5, v5[8]);
          LODWORD(v7) = -1073741801;
        }
        CCD_TOPOLOGY::ApplyTopologyWorker_::_2_::_AUTO_USING_PM_PathChanged3018::__AUTO_USING_PM_PathChanged3018(&v132);
        CCD_TOPOLOGY::ApplyTopologyWorker_::_2_::_AUTO_USING_PM_PathChanged3018::__AUTO_USING_PM_PathChanged3018(&v134);
        CCD_TOPOLOGY::ApplyTopologyWorker_::_2_::_AUTO_USING_PM_PrimaryClonePathIndex3016::__AUTO_USING_PM_PrimaryClonePathIndex3016(&v136);
        CCD_TOPOLOGY::ApplyTopologyWorker_::_2_::_AUTO_USING_PM_PrimaryClonePathIndex3016::__AUTO_USING_PM_PrimaryClonePathIndex3016(&v138);
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)Current);
        LODWORD(v7) = -1073741790;
      }
    }
    else
    {
      WdLogSingleEntry0(2LL);
    }
  }
  else
  {
    CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(v8);
LABEL_163:
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, v7);
  }
LABEL_118:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v140);
  if ( v144 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return (unsigned int)v7;
}
