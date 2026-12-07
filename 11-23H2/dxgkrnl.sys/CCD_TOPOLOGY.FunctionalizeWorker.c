/*
 * XREFs of ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 * Callers:
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?AdjustDesktopLayout@CCD_TOPOLOGY@@QEAAJ_N@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?BmlGetPathModalityForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@AEAU_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?ClearGivenDescriptionFlagOnAllPaths@CCD_TOPOLOGY@@QEAAX_K@Z
 *     ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 *     ?EnsureContentRegionAndDWMClipBoxAreValid@CCD_TOPOLOGY@@QEAAJXZ
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 *     ?ForceIHVScaling@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?LogFunctionalizePacket@CCD_TOPOLOGY@@QEAAJH@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RestoreAnyFlagsModifiedBeforeCallingBML@CCD_TOPOLOGY@@QEAAHPEBU_LUID@@@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?SetGivenPathDataFromActivePath@CCD_TOPOLOGY@@QEAAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEBV1@@Z
 *     ?ValidateIncomingPathModalityFlags@CCD_TOPOLOGY@@QEAAXXZ
 *     _CCD_TOPOLOGY::EnumerateFunctionalModesWorker_::_2_::_AUTO_USING_PM_PathChangeReason1942::__AUTO_USING_PM_PathChangeReason1942
 */

__int64 __fastcall CCD_TOPOLOGY::FunctionalizeWorker(CCD_TOPOLOGY *this, int a2, char a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rcx
  unsigned int v7; // r9d
  _DWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rsi
  int v14; // r15d
  unsigned int i; // edx
  unsigned __int16 v16; // ax
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned int v22; // r14d
  unsigned __int16 v23; // cx
  __int64 v24; // rax
  __int64 v25; // r8
  int v26; // r13d
  __int64 v27; // r12
  int PathModalityForAdapter; // eax
  int v29; // eax
  int v30; // eax
  __int64 v32; // rdx
  unsigned __int16 v33; // si
  __int64 v34; // rcx
  int Active; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned int v38; // esi
  __int64 v39; // r14
  __int64 v40; // rdx
  CCD_TOPOLOGY *v41; // rcx
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v42; // rdx
  _QWORD *v43; // rax
  __int64 v44; // rcx
  DXGADAPTER *v45[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v46; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v47; // [rsp+48h] [rbp-51h]
  _BYTE v48[160]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v49; // [rsp+100h] [rbp+67h] BYREF
  int v50; // [rsp+108h] [rbp+6Fh]

  v50 = a2;
  v3 = 0;
  v5 = *((_QWORD *)this + 8);
  v7 = *(unsigned __int16 *)(v5 + 20);
  v46 = v5 + 56;
  v47 = v7;
  if ( v7 )
  {
    v8 = (_DWORD *)(v5 + 312);
    v9 = v7;
    do
    {
      *v8 |= 1u;
      v8[1] = 0;
      v8 += 74;
      --v9;
    }
    while ( v9 );
  }
  v10 = *((_QWORD *)this + 8);
  if ( !v10 || !*(_WORD *)(v10 + 20) )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v10);
    LODWORD(v13) = -1073741823;
    goto LABEL_64;
  }
  CCD_TOPOLOGY::ValidateIncomingPathModalityFlags(this);
  v11 = CCD_TOPOLOGY::ConvertLegacyQDCDWMClonePath(this);
  v12 = *((_QWORD *)this + 8);
  v13 = v11;
  if ( v11 < 0 )
  {
    v32 = *((_QWORD *)this + 8);
    goto LABEL_34;
  }
  v14 = 0;
  for ( i = 0; ; ++i )
  {
    v16 = v12 ? *(_WORD *)(v12 + 20) : 0;
    if ( i >= v16 )
    {
      break;
    }
    v17 = 296LL * i;
    if ( *(_BYTE *)(v17 + v12 + 185) )
    {
      v18 = *(_QWORD *)(v17 + v12 + 56);
      if ( (v18 & 0x101) == 0 && (v18 & 0x20000) != 0 )
      {
        v14 = 1;
      }
    }
  }
  if ( !v14 )
  {
    goto LABEL_15;
  }
  v33 = 8;
  CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v48, 8u, 0);
  LOWORD(v49) = 8;
  while ( 1 )
  {
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v48, v33) < v33 )
    {
      v43 = (_QWORD *)WdLogNewEntry5_WdTrace(v34);
      v43[3] = v33;
      v43[4] = this;
      v36 = *((_QWORD *)this + 8);
      v43[5] = v36;
      goto LABEL_55;
    }
    Active = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)v48, 1, a3, 1, (unsigned __int16 *)&v49);
    if ( Active != -1073741789 )
    {
      break;
    }
    v33 = v49;
  }
  if ( Active < 0 )
  {
LABEL_55:
    WdLogNewEntry5_WdTrace(v36);
    v14 = 0;
    goto LABEL_56;
  }
  v37 = *((_QWORD *)this + 8);
  v38 = 0;
  if ( *(_WORD *)(v37 + 20) )
  {
    while ( 1 )
    {
      v39 = 296LL * v38;
      v45[0] = 0LL;
      if ( !DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v45, (const struct _LUID *)(v39 + v37 + 72)) )
      {
        break;
      }
      if ( *(_BYTE *)(*((_QWORD *)this + 8) + v39 + 185) )
      {
        if ( *((_QWORD *)v45[0] + 366) )
        {
          if ( !ADAPTER_DISPLAY::ForceIHVScaling(*((ADAPTER_DISPLAY **)v45[0] + 365)) )
          {
            v42 = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v39 + v40 + 56);
            if ( (*(_DWORD *)v42 & 0x20101) == 0x20000LL )
            {
              CCD_TOPOLOGY::SetGivenPathDataFromActivePath(v41, v42, (const struct CCD_TOPOLOGY *)v48);
            }
          }
        }
      }
      DXGADAPTER_REFERENCE::Assign(v45, 0LL);
      v37 = *((_QWORD *)this + 8);
      if ( ++v38 >= *(unsigned __int16 *)(v37 + 20) )
      {
        goto LABEL_56;
      }
    }
    v14 = 0;
    DXGADAPTER_REFERENCE::Assign(v45, 0LL);
  }
LABEL_56:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v48);
LABEL_15:
  CCD_TOPOLOGY::LogFunctionalizePacket(this, 1);
  v19 = 0;
  *(_DWORD *)(*((_QWORD *)this + 8) + 36LL) = 0;
  v20 = *((_QWORD *)this + 8);
  if ( *(_WORD *)(v20 + 20) )
  {
    do
    {
      v21 = v19++;
      *(_DWORD *)(296 * v21 + v20 + 276) = 0;
      v20 = *((_QWORD *)this + 8);
    }
    while ( v19 < *(unsigned __int16 *)(v20 + 20) );
  }
  v22 = 0;
  if ( !*(_WORD *)(v20 + 20) )
  {
LABEL_28:
    CCD_TOPOLOGY::ClearGivenDescriptionFlagOnAllPaths(this, 0x10000000000000LL);
    v29 = CCD_TOPOLOGY::EnsureContentRegionAndDWMClipBoxAreValid(this);
    v13 = v29;
    if ( v29 >= 0 )
    {
      CCD_TOPOLOGY::ClearGivenDescriptionFlagOnAllPaths(this, 0x20000000000000LL);
      v30 = CCD_TOPOLOGY::AdjustDesktopLayout(this, 0LL);
      v13 = v30;
      if ( v30 >= 0 )
      {
        CCD_TOPOLOGY::FillScalingIntent(this);
        CCD_TOPOLOGY::LogFunctionalizePacket(this, 0);
        goto LABEL_31;
      }
    }
    v32 = *((_QWORD *)this + 8);
LABEL_34:
    WdLogSingleEntry2(2LL, v32, v13);
    goto LABEL_64;
  }
  while ( 1 )
  {
    if ( v20 && *(_WORD *)(v20 + 20) )
    {
      v23 = 0;
      v24 = 296LL * v22;
      v49 = v22;
      while ( 1 )
      {
        v25 = 296LL * v23;
        if ( *(_DWORD *)(v25 + v20 + 72) == *(_DWORD *)(v24 + v20 + 72)
          && *(_DWORD *)(v25 + v20 + 76) == *(_DWORD *)(v24 + v20 + 76) )
        {
          break;
        }
        ++v23;
      }
      if ( v23 == v22 )
      {
        break;
      }
    }
LABEL_27:
    v20 = *((_QWORD *)this + 8);
    if ( ++v22 >= *(unsigned __int16 *)(v20 + 20) )
    {
      goto LABEL_28;
    }
  }
  v26 = 0;
  v27 = 296LL * v22;
  while ( 1 )
  {
    PathModalityForAdapter = BmlGetPathModalityForAdapter(
                               *((_QWORD *)this + 8),
                               (const struct _LUID *)(v27 + *((_QWORD *)this + 8) + 72LL),
                               *((_BYTE *)this + 76) & 1,
                               *((_DWORD *)this + 20),
                               v50);
    v13 = PathModalityForAdapter;
    if ( PathModalityForAdapter != -1071774970 )
    {
      break;
    }
    if ( !v14
      || !(unsigned int)CCD_TOPOLOGY::RestoreAnyFlagsModifiedBeforeCallingBML(
                          this,
                          (const struct _LUID *)(v27 + *((_QWORD *)this + 8) + 72LL))
      || v26 )
    {
      goto LABEL_62;
    }
    v26 = 1;
    WdLogNewEntry5_WdTrace(v44);
  }
  if ( PathModalityForAdapter >= 0 )
  {
    goto LABEL_27;
  }
LABEL_62:
  WdLogSingleEntry5(
    2LL,
    v13,
    *((_QWORD *)this + 8),
    v49,
    *(int *)(*((_QWORD *)this + 8) + v27 + 76),
    *(unsigned int *)(*((_QWORD *)this + 8) + v27 + 72));
LABEL_64:
  v3 = v13;
LABEL_31:
  CCD_TOPOLOGY::EnumerateFunctionalModesWorker_::_2_::_AUTO_USING_PM_PathChangeReason1942::__AUTO_USING_PM_PathChangeReason1942(&v46);
  return v3;
}
