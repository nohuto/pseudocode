/*
 * XREFs of ?MakeCloneGroupContentResolutionValid@CCD_TOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?EnsureContentRegionAndDWMClipBoxAreValid@CCD_TOPOLOGY@@QEAAJXZ
 * Callees:
 *     ?_QueryDesktopSurfaceRegionWithRotation@CCD_TOPOLOGY@@CAXAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@_NPEAU_D3DKMDT_2DREGION@@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     DxgkIsVirtualizationDisabledForTarget
 */

__int64 __fastcall CCD_TOPOLOGY::MakeCloneGroupContentResolutionValid(CCD_TOPOLOGY *this, unsigned int a2)
{
  char v2; // r13
  _DWORD *v3; // rbx
  char v4; // r15
  unsigned int v6; // r12d
  UINT v7; // esi
  UINT cy; // edi
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  int v10; // r8d
  _DWORD *v11; // rcx
  int v12; // ecx
  __int64 v14; // rax
  unsigned int v15; // r12d
  UINT cx; // r13d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v17; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v18; // rbx
  struct _LUID *v19; // rcx
  char *v20; // r11
  int IsVirtualizationDisabledForTarget; // eax
  unsigned int v22; // r15d
  __int64 v23; // r12
  unsigned int v24; // ebx
  int *v25; // rax
  int *v26; // rcx
  signed int v27; // r9d
  __int64 v28; // r8
  __int128 v29; // rax
  __int64 v30; // rax
  unsigned int v31; // r15d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v32; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rax
  UINT v36; // edx
  UINT v37; // eax
  struct _D3DKMDT_2DREGION v38; // [rsp+80h] [rbp+40h] BYREF
  bool v39; // [rsp+90h] [rbp+50h] BYREF
  struct _D3DKMDT_2DREGION v40; // [rsp+98h] [rbp+58h] BYREF

  v2 = 1;
  v3 = 0LL;
  v4 = 1;
  v6 = 0;
  v40.cx = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, a2) + 46);
  v7 = 0x7FFFFFFF;
  cy = 0x7FFFFFFF;
  if ( !*(_WORD *)(*((_QWORD *)this + 8) + 20LL) )
  {
    goto LABEL_37;
  }
  while ( 1 )
  {
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, v6);
    if ( *((_DWORD *)PathDescriptor + 46) == v40.cx )
    {
      break;
    }
LABEL_12:
    if ( ++v6 >= *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
    {
      if ( !v2 )
      {
        return 0LL;
      }
LABEL_37:
      v23 = 0x3FFFFFFF00000001LL;
      v24 = 0;
      if ( !*(_WORD *)(*((_QWORD *)this + 8) + 20LL) )
      {
        goto LABEL_64;
      }
      cx = v40.cx;
      while ( 1 )
      {
        v25 = (int *)CCD_TOPOLOGY::GetPathDescriptor(this, v24);
        v26 = v25;
        if ( v25[46] == cx )
        {
          if ( v4 )
          {
            v27 = v25[40];
            v28 = v25[41];
            v29 = v25[38] * (__int64)v25[39] - v28 * v27;
            v30 = (*((_QWORD *)&v29 + 1) ^ v29) - *((_QWORD *)&v29 + 1);
            if ( v30 < v23 )
            {
              v7 = v27;
              cy = v28;
              v23 = v30;
            }
          }
          else
          {
            v36 = v25[40];
            if ( v25[38] == v36 )
            {
              v37 = v25[41];
              if ( v26[39] == v37 )
              {
                v7 = v36;
                cy = v37;
                goto LABEL_44;
              }
            }
          }
        }
        if ( ++v24 >= *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
        {
          goto LABEL_44;
        }
      }
    }
  }
  if ( (*(_QWORD *)PathDescriptor & 0x20000LL) == 0 )
  {
    goto LABEL_20;
  }
  v10 = *((_DWORD *)PathDescriptor + 38);
  v11 = (_DWORD *)((char *)PathDescriptor + 152);
  if ( v3 )
  {
    v11 = v3;
  }
  v3 = v11;
  if ( v10 )
  {
    v12 = *((_DWORD *)PathDescriptor + 39);
    if ( v12 )
    {
      if ( *v3 == v10 && v3[1] == v12 )
      {
        if ( (*(_QWORD *)PathDescriptor & 0x20000000000000LL) != 0 )
        {
          if ( v10 == *((_DWORD *)PathDescriptor + 40) && v12 == *((_DWORD *)PathDescriptor + 41) )
          {
            v4 = 0;
          }
        }
        else
        {
          v2 = 0;
        }
        goto LABEL_12;
      }
    }
  }
  *((_DWORD *)PathDescriptor + 65) |= 0x400u;
LABEL_20:
  v14 = *((_QWORD *)this + 8);
  v15 = 0;
  LOBYTE(v38.cx) = 0;
  v39 = 0;
  if ( !*(_WORD *)(v14 + 20) )
  {
    goto LABEL_64;
  }
  cx = v40.cx;
  while ( 2 )
  {
    v17 = CCD_TOPOLOGY::GetPathDescriptor(this, v15);
    v18 = v17;
    if ( *((_DWORD *)v17 + 46) != cx )
    {
LABEL_31:
      if ( ++v15 >= *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
      {
        goto LABEL_44;
      }
      continue;
    }
    break;
  }
  v40 = 0LL;
  CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(v17, 1, &v40);
  IsVirtualizationDisabledForTarget = DxgkIsVirtualizationDisabledForTarget(
                                        v19[2],
                                        v19[3].HighPart,
                                        (bool *)&v38,
                                        &v39,
                                        v20,
                                        (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v20,
                                        (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v20,
                                        v20);
  v22 = IsVirtualizationDisabledForTarget;
  if ( IsVirtualizationDisabledForTarget < 0 )
  {
    WdLogSingleEntry1(2LL, IsVirtualizationDisabledForTarget);
    return v22;
  }
  if ( LOBYTE(v38.cx) && !v39 )
  {
    goto LABEL_35;
  }
  if ( !IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v18 + 22)) )
  {
    if ( v40.cx < v7 )
    {
      v7 = v40.cx;
      *((_DWORD *)v18 + 65) |= 0x4000u;
    }
    if ( v40.cy < cy )
    {
      cy = v40.cy;
      *((_DWORD *)v18 + 65) |= 0x4000u;
    }
    goto LABEL_31;
  }
  if ( (*(_DWORD *)v18 & 0x20000) != 0 )
  {
    v7 = *((_DWORD *)v18 + 38);
    cy = *((_DWORD *)v18 + 39);
    goto LABEL_44;
  }
LABEL_35:
  v38 = v40;
  v7 = v40.cx;
  cy = v40.cy;
LABEL_44:
  if ( !v7 || !cy || v7 == 0x7FFFFFFF || cy == 0x7FFFFFFF )
  {
    goto LABEL_64;
  }
  v31 = 0;
  if ( !*(_WORD *)(*((_QWORD *)this + 8) + 20LL) )
  {
    return 0LL;
  }
  while ( 2 )
  {
    v32 = CCD_TOPOLOGY::GetPathDescriptor(this, v31);
    v33 = v32;
    if ( *((_DWORD *)v32 + 46) != cx
      || (v34 = *(_QWORD *)v32, (*(_QWORD *)v32 & 0x20000LL) != 0)
      && *((_DWORD *)v32 + 38) == v7
      && *((_DWORD *)v32 + 39) == cy )
    {
LABEL_56:
      if ( ++v31 >= *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
      {
        return 0LL;
      }
      continue;
    }
    break;
  }
  if ( (*((_DWORD *)v32 + 2) & 0x20000) == 0 )
  {
    v35 = *((_QWORD *)v32 + 31);
    *((_DWORD *)v33 + 38) = v7;
    *((_DWORD *)v33 + 39) = cy;
    *(_QWORD *)v33 = v34 & 0xFFFFFFFFFF7DFFFFuLL | 0x20000;
    if ( v35 )
    {
      *(_DWORD *)(v35 + 172) = v7;
      *(_DWORD *)(*((_QWORD *)v33 + 31) + 176LL) = cy;
    }
    goto LABEL_56;
  }
  if ( (*(_QWORD *)v32 & 0x20000LL) == 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  *((_DWORD *)v33 + 65) |= 0x80000000;
LABEL_64:
  WdLogSingleEntry3(2LL, *((_QWORD *)this + 8), v7, cy);
  return 3221225473LL;
}
