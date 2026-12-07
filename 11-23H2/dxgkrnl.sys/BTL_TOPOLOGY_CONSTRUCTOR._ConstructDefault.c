/*
 * XREFs of ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 * Callers:
 *     ??RBTL_TOPOLOGY_CONSTRUCTOR@@QEAAJW4CCD_TOPOLOGY_CLASS@@PEAVCCD_TOPOLOGY@@PEAG@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_ConstructClone@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExtend@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExtendSecondPath@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_ConstructFromFirmwareRecommendedVidPn@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_ConstructInternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_DetermineDefaultTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAA?AW4MultiScreenDefaultShellTopology@@XZ
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?CopyRenewScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?GetPathsCount@CCD_TOPOLOGY@@QEBAGXZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?SwapPathsDescriptors@CCD_TOPOLOGY@@QEAAJII@Z
 *     _lambda_58ec37c2392282bb0e6e3e53197351b6_::operator()
 *     DxgkIsMonitorConnected
 *     DxgkIsVirtualizationDisabledForTarget
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_ConstructDefault(BTL_TOPOLOGY_CONSTRUCTOR *this, unsigned int *a2)
{
  __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  DXGPROCESS *Current; // rax
  struct CCD_BTL *v9; // rax
  unsigned int v10; // r14d
  unsigned __int16 v11; // ax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rdi
  unsigned int v13; // edx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v14; // rcx
  __int64 v15; // rax
  __int128 v16; // xmm1
  unsigned int v17; // r15d
  unsigned int j; // r15d
  unsigned int v19; // r14d
  unsigned int v20; // r12d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v21; // r15
  __int64 v22; // rcx
  unsigned int v23; // edi
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v24; // rax
  void **v25; // rcx
  int v26; // eax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v27; // r14
  bool *v28; // r12
  bool *v29; // rdi
  const struct _LUID *v30; // r15
  int IsVirtualizationDisabledForTarget; // eax
  bool v32; // cl
  __int16 v33; // dx
  bool v34; // zf
  bool v35; // al
  int v36; // eax
  __int64 v37; // rax
  void **v38; // rcx
  __int64 v39; // r15
  int v40; // esi
  __int64 v41; // r14
  int v42; // eax
  void **v43; // rcx
  int v44; // esi
  int v45; // eax
  void **v46; // rcx
  int v48; // [rsp+40h] [rbp-89h]
  __int128 v49; // [rsp+48h] [rbp-81h]
  __int128 v50; // [rsp+58h] [rbp-71h]
  __int128 v51; // [rsp+68h] [rbp-61h]
  void *v52[8]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-9h]
  __int64 i; // [rsp+138h] [rbp+6Fh] BYREF
  unsigned __int16 v55; // [rsp+140h] [rbp+77h]
  int v56; // [rsp+148h] [rbp+7Fh]

  *a2 = 0;
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304536)
    || (v5 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructFromFirmwareRecommendedVidPn((CCD_TOPOLOGY **)this), v5 < 0) )
  {
    v48 = *((_DWORD *)this + 15);
    v49 = *(_OWORD *)((char *)this + 12);
    v50 = *(_OWORD *)((char *)this + 28);
    v51 = *(_OWORD *)((char *)this + 44);
    v55 = BTL_TOPOLOGY_CONSTRUCTOR::_DetermineDefaultTopology((__int64)this);
    v56 = v55;
    CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v52, 8u, 0);
    Current = DXGPROCESS::GetCurrent(v7, v6);
    if ( !DXGPROCESS::IsRemoteConnection(Current) )
    {
      v9 = CCD_BTL::Global();
      if ( (int)CCD_TOPOLOGY::CopyRenewScope(v52, (struct CCD_BTL *)((char *)v9 + 8)) < 0 )
      {
        goto LABEL_54;
      }
    }
    v10 = 0;
    *a2 = 0;
    while ( 1 )
    {
      v11 = v53 ? *(_WORD *)(v53 + 20) : 0;
      if ( v10 >= v11 )
      {
        break;
      }
      PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v52, v10);
      LOBYTE(i) = 0;
      if ( (int)DxgkIsMonitorConnected(
                  *(struct _LUID *)((char *)PathDescriptor + 16),
                  *((_DWORD *)PathDescriptor + 7),
                  0,
                  0,
                  (bool *)&i) >= 0
        && (_BYTE)i )
      {
        v13 = *a2;
        *((_QWORD *)PathDescriptor + 1) = 0LL;
        if ( v10 != v13 )
        {
          v14 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v52, v13);
          v15 = 2LL;
          do
          {
            *(_OWORD *)v14 = *(_OWORD *)PathDescriptor;
            *((_OWORD *)v14 + 1) = *((_OWORD *)PathDescriptor + 1);
            *((_OWORD *)v14 + 2) = *((_OWORD *)PathDescriptor + 2);
            *((_OWORD *)v14 + 3) = *((_OWORD *)PathDescriptor + 3);
            *((_OWORD *)v14 + 4) = *((_OWORD *)PathDescriptor + 4);
            *((_OWORD *)v14 + 5) = *((_OWORD *)PathDescriptor + 5);
            *((_OWORD *)v14 + 6) = *((_OWORD *)PathDescriptor + 6);
            v14 = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)v14 + 128);
            v16 = *((_OWORD *)PathDescriptor + 7);
            PathDescriptor = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)PathDescriptor + 128);
            *((_OWORD *)v14 - 1) = v16;
            --v15;
          }
          while ( v15 );
          *(_OWORD *)v14 = *(_OWORD *)PathDescriptor;
          *((_OWORD *)v14 + 1) = *((_OWORD *)PathDescriptor + 1);
          *((_QWORD *)v14 + 4) = *((_QWORD *)PathDescriptor + 4);
        }
        ++*a2;
        ++v10;
      }
      else
      {
        v17 = 0;
        for ( i = (__int64)v52; v17 < *a2; ++v17 )
        {
          lambda_58ec37c2392282bb0e6e3e53197351b6_::operator()((CCD_TOPOLOGY **)&i, (__int64)PathDescriptor, v17);
        }
        for ( j = ++v10; j < (unsigned __int16)CCD_TOPOLOGY::GetPathsCount((CCD_TOPOLOGY *)v52); ++j )
        {
          lambda_58ec37c2392282bb0e6e3e53197351b6_::operator()((CCD_TOPOLOGY **)&i, (__int64)PathDescriptor, j);
        }
      }
    }
    v19 = *a2;
    *(_WORD *)(v53 + 20) = *(_WORD *)a2;
    if ( v19 )
    {
      v20 = v19 - 1;
      do
      {
        v21 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v52, v20);
        v22 = *(_QWORD *)v21;
        if ( (*(_QWORD *)v21 & 0x4000000000000LL) != 0 )
        {
          v23 = 0;
          while ( 1 )
          {
            v24 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v52, v23);
            if ( _bittest64((const signed __int64 *)v24, 0x32u) )
            {
              if ( *((_DWORD *)v21 + 46) == *((_DWORD *)v24 + 46) )
              {
                break;
              }
            }
            if ( ++v23 >= v19 )
            {
              goto LABEL_30;
            }
          }
          *((_DWORD *)v21 + 46) = v23 | 0xFE530000;
        }
        else
        {
          *((_DWORD *)v21 + 46) = v20 | 0xFE530000;
          *(_QWORD *)v21 = v22 | 0x4000000000000LL;
        }
LABEL_30:
        --v20;
        --v19;
      }
      while ( v19 );
    }
    if ( !*a2 || (unsigned __int16)(v56 - 1) <= 1u )
    {
      goto LABEL_54;
    }
    v25 = *(void ***)this;
    *((_WORD *)this + 4) = *(_WORD *)a2;
    v26 = CCD_TOPOLOGY::CopyInheritScope(v25, (const struct CCD_TOPOLOGY *)v52);
    if ( v26 < 0 )
    {
      WdLogSingleEntry1(2LL, v26);
      goto LABEL_54;
    }
    if ( *a2 != 1 )
    {
      v56 = 4;
    }
    v27 = CCD_TOPOLOGY::GetPathDescriptor(*(CCD_TOPOLOGY **)this, 0);
    v28 = (bool *)this + 60;
    v29 = (bool *)this + 54;
    v30 = (const struct _LUID *)((char *)v27 + 16);
    *(_QWORD *)((char *)this + 12) = *((_QWORD *)v27 + 2);
    *((_DWORD *)this + 5) = *((_DWORD *)v27 + 6);
    *((_DWORD *)this + 6) = *((_DWORD *)v27 + 7);
    *((_DWORD *)this + 7) = *((_DWORD *)v27 + 22);
    *((_DWORD *)this + 8) = *((_DWORD *)v27 + 23);
    IsVirtualizationDisabledForTarget = DxgkIsVirtualizationDisabledForTarget(
                                          *(struct _LUID *)((char *)v27 + 16),
                                          *((_DWORD *)v27 + 7),
                                          (bool *)this + 53,
                                          (bool *)this + 60,
                                          (char *)this + 54,
                                          0LL,
                                          0LL,
                                          0LL);
    if ( IsVirtualizationDisabledForTarget >= 0 )
    {
      v32 = *v28;
      v33 = v56;
      *((_BYTE *)this + 53) = *((_BYTE *)this + 53) == 0;
      v34 = !*v29;
      *v28 = !v32;
      *v29 = v34;
      *((_BYTE *)this + 11) = v33 == 3;
      v35 = v33 == 3 && !v32;
      *((_BYTE *)this + 10) = v35;
      if ( v32 && v33 == 3 )
      {
        *((_BYTE *)this + 10) = 0;
        v36 = BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology(this, 0, v30, *((_DWORD *)v27 + 6));
        v5 = v36;
        if ( v36 >= 0 )
        {
          if ( IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v27 + 22)) )
          {
            v37 = *(_QWORD *)(*(_QWORD *)this + 64LL);
            if ( v37 )
            {
              if ( *(_WORD *)(v37 + 20) >= 2u )
              {
                CCD_TOPOLOGY::SwapPathsDescriptors(*(void ***)this, 0, 1u);
              }
            }
          }
          goto LABEL_71;
        }
        WdLogSingleEntry5(
          2LL,
          v36,
          *((int *)v27 + 5),
          v30->LowPart,
          *((unsigned int *)v27 + 6),
          *(_QWORD *)(*(_QWORD *)this + 64LL));
LABEL_54:
        v38 = *(void ***)this;
        *((_DWORD *)this + 2) = 0;
        *(_OWORD *)((char *)this + 12) = v49;
        *a2 = 0;
        *(_OWORD *)((char *)this + 28) = v50;
        *(_OWORD *)((char *)this + 44) = v51;
        *((_DWORD *)this + 15) = v48;
        CCD_TOPOLOGY::Clear(v38);
        v39 = v55;
        v40 = v55;
        switch ( v55 )
        {
          case 1u:
            v42 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructInternal(this);
            break;
          case 2u:
            v42 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExternal(this);
            break;
          case 3u:
            v42 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructClone(this, 0);
            break;
          default:
            if ( (unsigned int)v55 - 4 >= 2 )
            {
              v41 = v55;
              WdLogSingleEntry1(1LL, v55);
              v5 = -1073741823;
LABEL_65:
              v43 = *(void ***)this;
              *((_DWORD *)this + 2) = 0;
              CCD_TOPOLOGY::Clear(v43);
              v44 = v40 - 3;
              if ( v44 )
              {
                if ( (unsigned int)(v44 - 1) > 1 )
                {
LABEL_70:
                  WdLogSingleEntry3(3LL, v5, *(_QWORD *)this, v41);
                  v46 = *(void ***)this;
                  *((_DWORD *)this + 2) = 0;
                  CCD_TOPOLOGY::Clear(v46);
                  v5 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructInternal(this);
                  goto LABEL_71;
                }
                v45 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructClone(this, 0);
              }
              else
              {
                v45 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExtend(this, 0);
              }
              v5 = v45;
              if ( v45 < 0 )
              {
                goto LABEL_70;
              }
LABEL_71:
              CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v52);
              return (unsigned int)v5;
            }
            v42 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExtend(this, 0);
            break;
        }
        v5 = v42;
        if ( v42 >= 0 )
        {
          goto LABEL_71;
        }
        v41 = v39;
        goto LABEL_65;
      }
      IsVirtualizationDisabledForTarget = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExtendSecondPath(this, 0);
      v5 = IsVirtualizationDisabledForTarget;
      if ( IsVirtualizationDisabledForTarget >= 0 )
      {
        goto LABEL_71;
      }
    }
    WdLogSingleEntry4(
      2LL,
      *((unsigned int *)v27 + 7),
      *((int *)v27 + 5),
      v30->LowPart,
      IsVirtualizationDisabledForTarget);
    goto LABEL_54;
  }
  WdLogNewEntry5_WdTrace(v4);
  return (unsigned int)v5;
}
