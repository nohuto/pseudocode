/*
 * XREFs of ?AdjustDesktopLayout@CCD_TOPOLOGY@@QEAAJ_N@Z
 * Callers:
 *     ?ConvertVidPnToPathsModality@CCD_BTL@@QEAAJPEAVDMMVIDPN@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_QueryDesktopSurfaceRegionWithRotation@CCD_TOPOLOGY@@CAXAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@_NPEAU_D3DKMDT_2DREGION@@@Z
 *     ?AdjustSlateVirtualMonitorsPosition@CCD_TOPOLOGY@@AEAAJPEAUtagRECT@@AEAIAEAJ@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsPrimaryClonePathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?IsVirtualSlate@CCD_TOPOLOGY@@AEAA_NPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall CCD_TOPOLOGY::AdjustDesktopLayout(CCD_TOPOLOGY *this, __int64 a2)
{
  unsigned int v2; // r14d
  unsigned int i; // edi
  __int64 v5; // rax
  unsigned __int16 v6; // cx
  unsigned int j; // edi
  __int64 v8; // rax
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v11; // r12
  unsigned int v12; // edi
  __int64 v13; // rcx
  struct tagRECT *v14; // r13
  unsigned int k; // r15d
  __int64 v16; // rax
  unsigned __int16 v17; // cx
  struct tagRECT *v18; // rbx
  int v19; // eax
  unsigned int v20; // edi
  unsigned int v21; // r15d
  int v22; // ebx
  __int64 v23; // rax
  unsigned __int16 v24; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v25; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v26; // rdi
  __int64 v27; // rcx
  _DWORD *v28; // rax
  LONG left; // r12d
  UINT v30; // r14d
  LONG top; // r13d
  __int64 cy; // rcx
  struct _D3DKMDT_2DREGION v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rbx
  __int64 v37; // rcx
  UINT v38; // eax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v39; // rbx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v40; // r14
  CCD_TOPOLOGY *v41; // rcx
  int v42; // r11d
  UINT cx; // edx
  __int64 v45; // r11
  unsigned int v46; // ecx
  __int64 v47; // rcx
  SIZE_T v48; // rax
  struct tagRECT *v49; // rax
  unsigned int v50; // ecx
  int v51; // edx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v52; // rax
  _QWORD *v53; // rax
  _QWORD *v54; // rax
  char v55; // [rsp+58h] [rbp-59h]
  int v56; // [rsp+5Ch] [rbp-55h] BYREF
  unsigned int v57; // [rsp+60h] [rbp-51h] BYREF
  struct _D3DKMDT_2DREGION v58; // [rsp+68h] [rbp-49h] BYREF
  struct _D3DKMDT_2DREGION v59; // [rsp+70h] [rbp-41h] BYREF
  __int64 v60; // [rsp+78h] [rbp-39h]
  struct tagRECT *v61; // [rsp+80h] [rbp-31h]
  __int64 v62; // [rsp+88h] [rbp-29h]
  struct tagRECT v63[4]; // [rsp+98h] [rbp-19h] BYREF

  v2 = 0;
  v55 = a2;
  v56 = 0;
  for ( i = 0; ; ++i )
  {
    v5 = *((_QWORD *)this + 8);
    v6 = v5 ? *(_WORD *)(v5 + 20) : 0;
    if ( i >= v6 )
    {
      break;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, i);
    if ( (*(_DWORD *)PathDescriptor & 0x800LL) != 0 && CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, i) )
    {
      if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(*((_DWORD *)PathDescriptor + 33)) != 1 )
      {
        WdLogSingleEntry1(1LL, 5227LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMDT_VPPR_GET_OFFSET_ROTATION(pPathDescriptor->Rotation) == D3DKMDT_VPPR_IDENTITY",
          5227LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v59 = 0LL;
      CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(PathDescriptor, 0, &v59);
      v37 = *((_QWORD *)PathDescriptor + 31);
      if ( v37 )
      {
        *(_QWORD *)(v37 + 76) = *((_QWORD *)PathDescriptor + 18);
        *(_DWORD *)(*((_QWORD *)PathDescriptor + 31) + 72LL) |= 0x20u;
      }
      v38 = v56;
      a2 = v59.cx + *((_DWORD *)PathDescriptor + 36);
      if ( (int)a2 > v56 )
      {
        v38 = v59.cx + *((_DWORD *)PathDescriptor + 36);
      }
      v56 = v38;
    }
  }
  for ( j = 0; ; ++j )
  {
    v8 = *((_QWORD *)this + 8);
    v9 = v8 ? *(unsigned __int16 *)(v8 + 20) : 0LL;
    if ( j >= (unsigned __int16)v9 )
    {
      break;
    }
    v39 = CCD_TOPOLOGY::GetPathDescriptor(this, j);
    if ( (*(_QWORD *)v39 & 0x800LL) == 0 && CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, j) )
    {
      *((_DWORD *)v39 + 36) = v56;
      v46 = *((_DWORD *)v39 + 33);
      *((_DWORD *)v39 + 37) = 0;
      *(_QWORD *)v39 = v45 | 0x800;
      if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(v46) != 1 )
      {
        WdLogSingleEntry1(1LL, 5272LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMDT_VPPR_GET_OFFSET_ROTATION(pPathDescriptor->Rotation) == D3DKMDT_VPPR_IDENTITY",
          5272LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v59 = 0LL;
      CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(v39, 0, &v59);
      v47 = *((_QWORD *)v39 + 31);
      if ( v47 )
      {
        *(_DWORD *)(v47 + 76) = v56;
        *(_DWORD *)(*((_QWORD *)v39 + 31) + 80LL) = 0;
        *(_DWORD *)(*((_QWORD *)v39 + 31) + 72LL) |= 0x20u;
      }
      v56 += v59.cx;
    }
  }
  Current = DXGPROCESS::GetCurrent(v9, a2);
  if ( !Current )
  {
    return 0LL;
  }
  v11 = *((_QWORD *)Current + 11);
  if ( !v11 )
  {
    return 0LL;
  }
  v57 = 0;
  v12 = -1;
  memset(v63, 0, sizeof(v63));
  v13 = *((_QWORD *)this + 8);
  v14 = v63;
  v61 = v63;
  v59 = 0LL;
  if ( v13 && *(_WORD *)(v13 + 20) > 4u )
  {
    v48 = 16LL * *(unsigned __int16 *)(v13 + 20);
    if ( !is_mul_ok(*(unsigned __int16 *)(v13 + 20), 0x10uLL) )
    {
      v48 = -1LL;
    }
    v49 = (struct tagRECT *)operator new[](v48, 0x4B677844u, POOL_FLAG_PAGED);
    v59 = (struct _D3DKMDT_2DREGION)v49;
    v18 = v49;
    if ( !v49 )
    {
      WdLogSingleEntry0(2LL);
LABEL_84:
      v20 = -1073741801;
      goto LABEL_86;
    }
    v14 = v49;
    v61 = v49;
  }
  for ( k = 0; ; ++k )
  {
    v16 = *((_QWORD *)this + 8);
    v17 = v16 ? *(_WORD *)(v16 + 20) : 0;
    if ( k >= v17 )
    {
      break;
    }
    v40 = CCD_TOPOLOGY::GetPathDescriptor(this, k);
    if ( CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, k)
      && !*((_DWORD *)v40 + 53)
      && (v55 || !CCD_TOPOLOGY::IsVirtualSlate(v41, (const struct _LUID *)v40)) )
    {
      if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(*((_DWORD *)v40 + 33)) != 1 )
      {
        WdLogSingleEntry1(1LL, 5342LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMDT_VPPR_GET_OFFSET_ROTATION(pPathDescriptor->Rotation) == D3DKMDT_VPPR_IDENTITY",
          5342LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v58 = 0LL;
      CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(v40, 0, &v58);
      cx = v58.cx;
      v14[v57].left = *((_DWORD *)v40 + 36);
      v14[v57].top = *((_DWORD *)v40 + 37);
      v14[v57].right = *((_DWORD *)v40 + 36) + cx;
      v14[v57].bottom = *((_DWORD *)v40 + 37) + v58.cy;
      if ( v12 == -1 && *((_DWORD *)v40 + 36) == v42 && *((_DWORD *)v40 + 37) == v42 )
      {
        v12 = v57;
      }
      ++v57;
    }
    v2 = 0;
  }
  v18 = (struct tagRECT *)v59;
  if ( v12 == -1 )
  {
    WdLogSingleEntry0(3LL);
    v12 = 0;
  }
  if ( !(*(unsigned int (__fastcall **)(struct tagRECT *, _QWORD, _QWORD))(v11 + 320))(v14, v57, v12) )
  {
    WdLogSingleEntry1(2LL, *((_QWORD *)this + 8));
    goto LABEL_84;
  }
  v56 = 0;
  if ( v55 || (v19 = CCD_TOPOLOGY::AdjustSlateVirtualMonitorsPosition(this, v14, &v57, &v56), v20 = v19, v19 >= 0) )
  {
    v21 = 0;
    v22 = 0;
    while ( 1 )
    {
      v23 = *((_QWORD *)this + 8);
      v24 = v23 ? *(_WORD *)(v23 + 20) : 0;
      if ( v21 >= v24 )
      {
        break;
      }
      v25 = CCD_TOPOLOGY::GetPathDescriptor(this, v21);
      v26 = v25;
      if ( *((_DWORD *)v25 + 53) )
      {
        v50 = v56;
        v51 = *((_DWORD *)v25 + 24);
        *(_QWORD *)v25 |= 0x800uLL;
        v62 = v50;
        *((_QWORD *)v25 + 18) = v50;
        *((_DWORD *)v25 + 39) = *((_DWORD *)v25 + 25);
        *((_DWORD *)v25 + 38) = v51;
        v56 += v51;
      }
      else
      {
        v27 = *((_QWORD *)this + 8);
        if ( *(_WORD *)(v27 + 20) )
        {
          v28 = (_DWORD *)(v27 + 240);
          while ( *v28 != *(_DWORD *)(296LL * v21 + v27 + 240) )
          {
            ++v2;
            v28 += 74;
            if ( v2 >= *(unsigned __int16 *)(v27 + 20) )
            {
              goto LABEL_92;
            }
          }
        }
        else
        {
LABEL_92:
          v2 = -559038737;
        }
        if ( v2 == v21 )
        {
          left = v14[v22].left;
          v30 = v61[v22].right - left;
          top = v14[v22].top;
          cy = (unsigned int)(v61[v22++].bottom - top);
          v58 = (struct _D3DKMDT_2DREGION)__PAIR64__(cy, v30);
          v33.cy = cy;
        }
        else
        {
          v60 = *((_QWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, v2) + 18);
          v52 = CCD_TOPOLOGY::GetPathDescriptor(this, v2);
          top = HIDWORD(v60);
          left = v60;
          v33 = (struct _D3DKMDT_2DREGION)*((_QWORD *)v52 + 19);
          v58 = v33;
          cy = v33.cy;
          v30 = v33.cx;
        }
        LODWORD(v60) = cy;
        if ( *((_QWORD *)v26 + 19) != __PAIR64__(v33.cy, v30) )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( *((_DWORD *)v26 + 36) != left )
        {
          v53 = (_QWORD *)WdLogNewEntry5_WdTrace(cy);
          v53[3] = v21;
          v53[4] = *((int *)v26 + 36);
          cy = left;
          v53[5] = left;
        }
        *((_DWORD *)v26 + 36) = left;
        if ( *((_DWORD *)v26 + 37) != top )
        {
          v54 = (_QWORD *)WdLogNewEntry5_WdTrace(cy);
          v54[3] = v21;
          v54[4] = *((int *)v26 + 37);
          v54[5] = top;
        }
        *(_QWORD *)v26 |= 0x800uLL;
        v34 = *((_QWORD *)v26 + 31);
        *((_DWORD *)v26 + 37) = top;
        v14 = v61;
        if ( v34 )
        {
          *(_QWORD *)(v34 + 76) = *((_QWORD *)v26 + 18);
          v35 = v60;
          *(_DWORD *)(*((_QWORD *)v26 + 31) + 172LL) = v30;
          *(_DWORD *)(*((_QWORD *)v26 + 31) + 176LL) = v35;
          *(_DWORD *)(*((_QWORD *)v26 + 31) + 72LL) |= 0x180020u;
        }
        v2 = 0;
      }
      ++v21;
    }
    if ( v59 )
    {
      operator delete(*(void **)&v59);
    }
    return 0LL;
  }
  WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), v19);
LABEL_86:
  if ( v18 )
  {
    operator delete(v18);
  }
  return v20;
}
