/*
 * XREFs of CmpValidateHiveSecurityDescriptors
 * Callers:
 *     CmCheckRegistry
 * Callees:
 *     CmpAddSecurityCellToCache
 *     CmpAdjustSecurityCacheSize
 *     CmpCheckSecurityCellAccess
 *     CmpDestroySecurityCache
 *     CmpInitSecurityCache
 *     CmpResetCachedSecurity
 *     HvIsCellAllocated
 *     HvpGetBinContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlValidRelativeSecurityDescriptor
 *     SetFailureLocation
 */

__int64 __fastcall CmpValidateHiveSecurityDescriptors(
        ULONG_PTR BugCheckParameter3,
        int a2,
        _BYTE *a3,
        RTL_BITMAP *a4,
        __int64 a5)
{
  RTL_BITMAP *v6; // rdi
  _DWORD *v7; // r14
  unsigned int v8; // edx
  __int64 v9; // rcx
  unsigned int v10; // esi
  ULONG_PTR v11; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v13; // r13
  __int64 v14; // rcx
  unsigned int v15; // r15d
  unsigned int v16; // esi
  unsigned int v17; // r14d
  unsigned __int64 CellPaged; // rax
  unsigned int v19; // eax
  ULONG v20; // edx
  __int64 v21; // r9
  int v22; // eax
  int v23; // r9d
  unsigned __int64 v24; // rax
  unsigned int v25; // edi
  int v26; // eax
  ULONG_PTR v27; // rdx
  unsigned __int64 v28; // rax
  unsigned int v29; // ecx
  ULONG v30; // edx
  int v31; // eax
  __int64 v32; // rdx
  int v34; // [rsp+20h] [rbp-38h]
  int v35; // [rsp+20h] [rbp-38h]
  int v36; // [rsp+20h] [rbp-38h]
  int v37; // [rsp+30h] [rbp-28h]
  unsigned int v38; // [rsp+38h] [rbp-20h] BYREF
  int v39; // [rsp+3Ch] [rbp-1Ch] BYREF
  _QWORD v40[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v41; // [rsp+A0h] [rbp+48h]

  v40[0] = 0xFFFFFFFFLL;
  v6 = a4;
  HvpGetBinContextInitialize((_WORD *)v40 + 2);
  v7 = 0LL;
  v39 = 0;
  v38 = v8;
  HvpGetBinContextInitialize(&v39);
  v37 = *(_DWORD *)(BugCheckParameter3 + 1872);
  if ( !HvIsCellAllocated(BugCheckParameter3, *(unsigned int *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL), 0LL) )
  {
    v9 = a5;
    if ( a5 )
    {
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
    }
    v34 = 0;
LABEL_5:
    v10 = -1073741492;
    SetFailureLocation(v9, 0, 9, -1073741492, v34);
    return v10;
  }
  v11 = *(unsigned int *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v11, v40);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v11, (__int64)v40);
  }
  v13 = CellFlat;
  if ( !CellFlat )
  {
    v9 = a5;
    if ( a5 )
    {
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
    }
    v34 = 16;
    goto LABEL_5;
  }
  if ( -4 - *(_DWORD *)(CellFlat - 4) < 76 )
  {
    v14 = a5;
    if ( a5 )
    {
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
    }
    v35 = 24;
LABEL_90:
    v10 = -1073741492;
    v23 = -1073741492;
LABEL_91:
    SetFailureLocation(v14, 0, 9, v23, v35);
    goto LABEL_92;
  }
  v15 = *(_DWORD *)(CellFlat + 44);
  v16 = 0;
  v17 = v15;
  v41 = v15;
  while ( 1 )
  {
    if ( !HvIsCellAllocated(BugCheckParameter3, v15, v6) )
    {
      if ( v17 != v15 )
      {
        v7 = 0LL;
        goto LABEL_69;
      }
      v10 = -1073741492;
      SetFailureLocation(a5, 0, 9, -1073741492, 128);
      v7 = 0LL;
      goto LABEL_92;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, v15, &v38);
    }
    else
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, v15, (__int64)&v38);
    }
    v7 = (_DWORD *)CellPaged;
    if ( !CellPaged )
    {
      v35 = 144;
      goto LABEL_89;
    }
    v19 = -4 - *(_DWORD *)(CellPaged - 4);
    if ( v19 < 0x14 )
    {
      break;
    }
    v20 = v7[4];
    if ( v20 + 20 < v20 || v20 + 20 > v19 )
    {
      break;
    }
    if ( v15 != v41 && v7[2] != v16 )
    {
      v35 = 160;
      goto LABEL_89;
    }
    if ( !RtlValidRelativeSecurityDescriptor(v7 + 5, v20, 0) )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v38);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v38);
      }
      v36 = 168;
      goto LABEL_60;
    }
    if ( v37 )
    {
      v22 = CmpResetCachedSecurity(BugCheckParameter3, v15);
      v10 = v22;
      if ( v22 < 0 )
      {
        v35 = 184;
        goto LABEL_32;
      }
    }
    else
    {
      v22 = CmpAddSecurityCellToCache(BugCheckParameter3, v15, 1, v21);
      v10 = v22;
      if ( v22 < 0 )
      {
        v35 = 176;
LABEL_32:
        v23 = v22;
        v14 = a5;
        goto LABEL_91;
      }
    }
    v16 = v15;
    v15 = v7[1];
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v38);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v38);
    }
    v17 = v41;
    if ( v15 == v41 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v24 = HvpGetCellFlat(BugCheckParameter3, v15, &v38);
      }
      else
      {
        v24 = HvpGetCellPaged(BugCheckParameter3, v15, (__int64)&v38);
      }
      v7 = (_DWORD *)v24;
      if ( *(_DWORD *)(v24 + 8) != v16 )
      {
        v35 = 200;
        goto LABEL_89;
      }
      if ( !v37 )
      {
        CmpAdjustSecurityCacheSize(BugCheckParameter3);
      }
      if ( (a2 & 0x2000000) != 0 && *(_DWORD *)(BugCheckParameter3 + 1872) > 1u )
      {
        v25 = 0;
        while ( 1 )
        {
          v26 = CmpCheckSecurityCellAccess(
                  BugCheckParameter3,
                  *(unsigned int *)(*(_QWORD *)(BugCheckParameter3 + 1888) + 16LL * v25),
                  1,
                  0x20019u,
                  0);
          v10 = v26;
          if ( v26 < 0 )
          {
            break;
          }
          if ( ++v25 >= *(_DWORD *)(BugCheckParameter3 + 1872) )
          {
            goto LABEL_52;
          }
        }
        SetFailureLocation(a5, 0, 9, v26, 208);
        if ( v10 != -1073741670 )
        {
          v10 = -1073741492;
        }
      }
      else
      {
LABEL_52:
        v10 = 0;
      }
      goto LABEL_92;
    }
    v6 = a4;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v38);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v38);
  }
  v36 = 152;
LABEL_60:
  v7 = 0LL;
  SetFailureLocation(a5, 1, 9, -1073741492, v36);
LABEL_69:
  if ( (a2 & 0x20000) != 0 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
  {
    v35 = 112;
    goto LABEL_89;
  }
  if ( !HvIsCellAllocated(BugCheckParameter3, *(unsigned int *)(v13 + 44), 0LL) )
  {
    v35 = 32;
    goto LABEL_89;
  }
  v27 = *(unsigned int *)(v13 + 44);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    v28 = HvpGetCellFlat(BugCheckParameter3, v27, &v38);
  }
  else
  {
    v28 = HvpGetCellPaged(BugCheckParameter3, v27, (__int64)&v38);
  }
  v7 = (_DWORD *)v28;
  if ( !v28 )
  {
    v35 = 48;
    goto LABEL_89;
  }
  v29 = -4 - *(_DWORD *)(v28 - 4);
  if ( v29 < 0x14 || (v30 = *(_DWORD *)(v28 + 16), v30 + 20 < v30) || v30 + 20 > v29 )
  {
    v35 = 80;
LABEL_89:
    v14 = a5;
    goto LABEL_90;
  }
  if ( !RtlValidRelativeSecurityDescriptor((PSECURITY_DESCRIPTOR)(v28 + 20), v30, 0) )
  {
    v35 = 64;
    goto LABEL_89;
  }
  v22 = HvpMarkCellDirty(BugCheckParameter3, *(unsigned int *)(v13 + 44), 0, 0);
  v10 = v22;
  if ( v22 < 0 )
  {
    v35 = 96;
    goto LABEL_32;
  }
  v31 = *(_DWORD *)(v13 + 44);
  v7[2] = v31;
  v7[1] = v31;
  CmpDestroySecurityCache(BugCheckParameter3);
  CmpInitSecurityCache(BugCheckParameter3);
  v10 = -1073741267;
  v32 = *(_QWORD *)(BugCheckParameter3 + 64);
  *a3 = 1;
  *(_DWORD *)(v32 + 4088) |= 4u;
LABEL_92:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v40);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)v40);
  }
  if ( v7 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v38);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v38);
    }
  }
  return v10;
}
