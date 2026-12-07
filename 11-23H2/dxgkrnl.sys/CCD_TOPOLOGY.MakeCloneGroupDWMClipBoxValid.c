/*
 * XREFs of ?MakeCloneGroupDWMClipBoxValid@CCD_TOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?EnsureContentRegionAndDWMClipBoxAreValid@CCD_TOPOLOGY@@QEAAJXZ
 * Callees:
 *     ?CalculateScaling@@YA_NW4DISPLAYCONFIG_SCALING@@PEBU_D3DKMDT_2DREGION@@1PEAU_RECTL@@@Z
 *     ?ConvertDmmToDisplayConfigScaling@@YA?AW4DISPLAYCONFIG_SCALING@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     DxgkGetAdapterDefaultScaling
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CCD_TOPOLOGY::MakeCloneGroupDWMClipBoxValid(CCD_TOPOLOGY *this, unsigned int a2)
{
  unsigned int v3; // ebp
  int v4; // r12d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v6; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int v9; // r10d
  int v10; // r10^4
  UINT v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // eax
  _QWORD *v16; // rax
  signed __int64 v17; // rax
  unsigned int *v18; // rsi
  int *v19; // rdi
  enum DISPLAYCONFIG_SCALING v20; // eax
  enum DISPLAYCONFIG_SCALING v21; // eax
  bool v22; // al
  int v23; // ecx
  struct _D3DKMDT_2DREGION v24; // [rsp+90h] [rbp+8h] BYREF
  struct _D3DKMDT_2DREGION v25; // [rsp+A0h] [rbp+18h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, a2) + 46);
  if ( !*(_WORD *)(*((_QWORD *)this + 8) + 20LL) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, v3);
    v6 = PathDescriptor;
    if ( *((_DWORD *)PathDescriptor + 46) != v4 )
    {
      goto LABEL_13;
    }
    if ( !*((_BYTE *)PathDescriptor + 129) )
    {
      if ( (*(_DWORD *)PathDescriptor & 0x100LL) == 0 )
      {
LABEL_31:
        WdLogSingleEntry0(1LL);
      }
LABEL_32:
      *((_DWORD *)v6 + 65) |= 1u;
      v19 = (int *)((char *)v6 + 168);
      *((_DWORD *)v6 + 44) = *((_DWORD *)v6 + 24);
      *((_DWORD *)v6 + 45) = *((_DWORD *)v6 + 25);
      *((_DWORD *)v6 + 42) = 0;
      *((_DWORD *)v6 + 43) = 0;
LABEL_33:
      *(_QWORD *)v6 |= 0x800000uLL;
      v23 = *((_DWORD *)v6 + 43);
      if ( v23 < 0 || *v19 < 0 || *((_DWORD *)v6 + 44) <= *v19 || *((_DWORD *)v6 + 45) <= v23 )
      {
        WdLogSingleEntry1(1LL, 4065LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(pPathDescriptor->DwmClipBox.top >= 0) && (pPathDescriptor->DwmClipBox.left >= 0) && (pPathDescriptor->DwmClip"
           "Box.right > pPathDescriptor->DwmClipBox.left) && (pPathDescriptor->DwmClipBox.bottom > pPathDescriptor->DwmClipBox.top)",
          4065LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_13;
    }
    v7 = *((_DWORD *)PathDescriptor + 33);
    v25 = (struct _D3DKMDT_2DREGION)*((_QWORD *)PathDescriptor + 12);
    if ( (((unsigned int)D3DKMDT_VPPR_GET_CONTENT_ROTATION(v7) - 2) & 0xFFFFFFFD) != 0 )
    {
      v24.cx = *((_DWORD *)v6 + 38);
      v11 = *((_DWORD *)v6 + 39);
    }
    else
    {
      v24.cx = *((_DWORD *)v6 + 39);
      v11 = *((_DWORD *)v6 + 38);
    }
    v24.cy = v11;
    if ( (*(_DWORD *)v6 & 0x800000) == 0 )
    {
      goto LABEL_18;
    }
    v12 = *((_DWORD *)v6 + 43);
    if ( v12 < 0 )
    {
      break;
    }
    v13 = *((_DWORD *)v6 + 42);
    if ( v13 < 0 )
    {
      break;
    }
    v8 = *((unsigned int *)v6 + 44);
    if ( (int)v8 <= v13 )
    {
      break;
    }
    v14 = *((_DWORD *)v6 + 45);
    if ( v14 <= v12 || (int)v8 > v9 || v14 > v10 )
    {
      break;
    }
LABEL_13:
    if ( ++v3 >= *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
    {
      return 0LL;
    }
  }
  if ( (*((_DWORD *)v6 + 2) & 0x800000) == 0 )
  {
LABEL_18:
    v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
    v16[3] = v3;
    v16[4] = *((unsigned int *)v6 + 6);
    v16[5] = *((unsigned int *)v6 + 7);
    if ( !_bittest64((const signed __int64 *)v6, 0x2Au) )
    {
      WdLogSingleEntry0(1LL);
    }
    v17 = *(_QWORD *)v6;
    if ( *((_DWORD *)v6 + 34) == 1 )
    {
      v18 = (unsigned int *)((char *)v6 + 140);
      if ( (v17 & 0x10000) != 0 )
      {
        if ( *v18 == 5 )
        {
          DxgkGetAdapterDefaultScaling((struct _LUID *)v6 + 2, (int *)v6 + 35);
          *((_DWORD *)v6 + 65) |= 0x200u;
        }
      }
      else
      {
        DxgkGetAdapterDefaultScaling((struct _LUID *)v6 + 2, (int *)v6 + 35);
        *(_QWORD *)v6 |= 0x10000uLL;
        *((_DWORD *)v6 + 65) |= 0x80u;
      }
      v19 = (int *)((char *)v6 + 168);
      v20 = (unsigned int)ConvertDmmToDisplayConfigScaling(*v18);
      if ( !CalculateScaling(v20, &v25, &v24, (struct _RECTL *)((char *)v6 + 168)) )
      {
        WdLogSingleEntry1(1LL, (int)*v18);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Failed to set clipbox with scaling intent 0x%lx, going to force ",
          (int)*v18,
          0LL,
          0LL,
          0LL,
          0LL);
        DxgkGetAdapterDefaultScaling((struct _LUID *)v6 + 2, (int *)v6 + 35);
        v21 = (unsigned int)ConvertDmmToDisplayConfigScaling(*v18);
        v22 = CalculateScaling(v21, &v25, &v24, (struct _RECTL *)((char *)v6 + 168));
        *((_DWORD *)v6 + 65) |= 0x40u;
        if ( !v22 )
        {
          WdLogSingleEntry1(1LL, 4045LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bRet", 4045LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
      goto LABEL_33;
    }
    if ( (v17 & 0x100) == 0 )
    {
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  WdLogSingleEntry3(2LL, v3, *((unsigned int *)v6 + 6), *((unsigned int *)v6 + 7));
  return 3221225485LL;
}
