/*
 * XREFs of ?AddActiveNonDesktopPathsToTopology@CCD_TOPOLOGY@@AEAAJPEAV1@_N@Z
 * Callers:
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEAPEAU2@@Z
 *     ?CopyTopology@CCD_TOPOLOGY@@AEAAJPEBV1@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 */

__int64 __fastcall CCD_TOPOLOGY::AddActiveNonDesktopPathsToTopology(
        CCD_TOPOLOGY *this,
        struct CCD_TOPOLOGY *a2,
        char a3)
{
  unsigned __int16 v6; // bx
  int v7; // eax
  __int64 v8; // rbx
  unsigned __int16 v9; // di
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // bx
  int v15; // esi
  __int64 v16; // rax
  int v17; // eax
  unsigned int j; // esi
  unsigned __int16 v19; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v25; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v26; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v27; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v28; // rax
  struct D3DKMT_PATHMODALITY_DESCRIPTOR **v29; // r8
  int v30; // eax
  __int64 v31; // rax
  _BYTE v32[64]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v33; // [rsp+70h] [rbp+7h]
  int v34; // [rsp+84h] [rbp+1Bh]
  unsigned __int16 i; // [rsp+E8h] [rbp+7Fh] BYREF

  CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v32, 8u, 0);
  v34 |= 4u;
  v6 = 1;
  for ( i = 1; ; v6 = i )
  {
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v32, v6) < v6 )
    {
      WdLogSingleEntry2(6LL, v6, (__int64)this);
      LODWORD(v8) = -1073741801;
      goto LABEL_10;
    }
    v7 = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)v32, 0, a3, 1, &i);
    LODWORD(v8) = v7;
    if ( v7 != -1073741789 )
    {
      break;
    }
  }
  v9 = 0;
  if ( v7 < 0 )
  {
LABEL_10:
    v11 = (int)v8;
LABEL_20:
    WdLogSingleEntry1(2LL, v11);
    goto LABEL_8;
  }
  if ( !v33 || !*(_WORD *)(v33 + 20) )
  {
    LODWORD(v8) = 255;
    goto LABEL_8;
  }
  *((_DWORD *)a2 + 21) |= 1u;
  v12 = *((_QWORD *)this + 8);
  if ( v12 )
  {
    v13 = *(_WORD *)(v12 + 20);
    v14 = v13;
  }
  else
  {
    v13 = 0;
    v14 = 0;
  }
  v15 = i;
  if ( (unsigned __int16)CCD_TOPOLOGY::Reserve(a2, i + v13) < v15 + (unsigned int)v14 )
  {
    v16 = *((_QWORD *)this + 8);
    if ( v16 )
    {
      v9 = *(_WORD *)(v16 + 20);
    }
    WdLogSingleEntry2(6LL, (__int64)this, v15 + (unsigned int)v9);
    LODWORD(v8) = -1073741801;
    goto LABEL_8;
  }
  v17 = CCD_TOPOLOGY::CopyTopology(a2, this);
  LODWORD(v8) = v17;
  if ( v17 < 0 )
  {
    v11 = v17;
    goto LABEL_20;
  }
  for ( j = 0; ; ++j )
  {
    v19 = v33 ? *(_WORD *)(v33 + 20) : 0;
    if ( j >= v19 )
    {
      break;
    }
    if ( (*(_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) & 0x100LL) != 0 )
    {
      PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j);
      *((_QWORD *)PathDescriptor + 1) |= 0x100uLL;
      v21 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) + 24);
      *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) + 38) = v21;
      v22 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) + 25);
      *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) + 39) = v22;
      *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) + 43) = 0;
      *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) + 42) = 0;
      v23 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) + 25);
      *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) + 45) = v23;
      v24 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) + 24);
      *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) + 44) = v24;
      v25 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j);
      *(_QWORD *)v25 |= 0x820000uLL;
    }
    if ( (*(_BYTE *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) & 0x87) != 0 )
    {
      v26 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j);
      *((_QWORD *)v26 + 1) |= 0x87uLL;
    }
    if ( (*(_BYTE *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j) & 2) != 0 )
    {
      v27 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j);
      *((_QWORD *)v27 + 1) |= 2uLL;
    }
    v28 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v32, j);
    v30 = CCD_TOPOLOGY::AddPathDescriptor(a2, v28, v29);
    v8 = v30;
    if ( v30 < 0 )
    {
      v31 = *((_QWORD *)a2 + 8);
      if ( v31 )
      {
        v9 = *(_WORD *)(v31 + 20);
      }
      WdLogSingleEntry4(1LL, v8, j, (__int64)this, v9);
      break;
    }
  }
LABEL_8:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v32);
  return (unsigned int)v8;
}
