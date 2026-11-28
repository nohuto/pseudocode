/*
 * XREFs of ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x180016570
 * Callers:
 *     GetPackageInfo @ 0x180016070 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x1800161E0 (GetPackageInfo3.c)
 *     _lambda_635b933a382168a75c0c1dba196922c4_::operator() @ 0x1800BE678 (_lambda_635b933a382168a75c0c1dba196922c4_--operator().c)
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x1800016D0 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        int a8,
        unsigned __int8 *a9,
        _DWORD *a10)
{
  int v10; // ebx
  _DWORD *v11; // r15
  unsigned int v12; // ebp
  unsigned int v13; // r11d
  int v14; // r8d
  _DWORD *v16; // rdx
  unsigned int v17; // eax
  struct PACKAGE_INFO *v18; // rdi
  unsigned int v19; // r12d
  int v20; // eax
  _DWORD *v21; // r14
  int v22; // r9d
  int v23; // r8d
  int v24; // r9d
  int v25; // edx
  int v26; // ecx
  int v27; // edx
  int v28; // eax
  int v29; // eax
  unsigned int v30; // esi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = a8;
  v11 = (_DWORD *)(a1 + 16);
  v12 = 0;
  v13 = a3;
  v14 = a2;
  if ( 80 * a4 > (unsigned int)a8 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x514,
      (int)"onecore\\Base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
      (const char *)0x8007007ALL);
    return 2147942522LL;
  }
  v16 = a10;
  v17 = *a10;
  v18 = (struct PACKAGE_INFO *)&a9[80 * a5];
  if ( !*a10 )
    v17 = 80 * a4;
  v19 = 0;
  a9 += v17;
  v20 = a8 - v17;
  a8 = v20;
  if ( !v13 )
  {
LABEL_26:
    *v16 = v10 - v20;
    return 0LL;
  }
  v21 = (_DWORD *)((a6 + 16) & -(__int64)(a6 != 0));
  while ( 1 )
  {
    if ( v19 >= *(_DWORD *)(a1 + 12) )
    {
LABEL_25:
      v20 = a8;
      v16 = a10;
      goto LABEL_26;
    }
    v22 = v14;
    v23 = v11[3];
    v24 = v22 & 0x2600F0;
    if ( !v24 )
      v24 = 48;
    if ( (v23 & 1) != 0 )
    {
      v25 = 32;
    }
    else if ( (v23 & 2) != 0 )
    {
      v25 = 64;
    }
    else if ( (v23 & 4) != 0 )
    {
      v25 = 128;
    }
    else
    {
      v25 = (v23 & 8) != 0 ? 0x20000 : 16;
    }
    v26 = v25 | 0x40000;
    if ( (v23 & 0x40000) == 0 )
      v26 = v25;
    v27 = v26 | 0x80000;
    if ( (v11[3] & 0x80000) == 0 )
      v27 = v26;
    v28 = v27 | 0x200000;
    if ( (v23 & 0x200000) == 0 )
      v28 = v27;
    if ( (v28 & v24) != 0 )
      break;
LABEL_22:
    v11 = (_DWORD *)((char *)v11 + *v11 + ((*v11 & 3) != 0 ? 4 - (*v11 & 3u) : 0));
    if ( v21 )
      v21 = (_DWORD *)((char *)v21 + *v21 + ((*v21 & 3) != 0 ? 4 - (*v21 & 3u) : 0));
    ++v19;
    if ( v12 >= v13 )
      goto LABEL_25;
    v14 = a2;
  }
  v29 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::ConvertToPackageInfo(
          (__int64)v11,
          (__int64)v21,
          a7,
          v18,
          (unsigned int *)&a8,
          &a9);
  v30 = v29;
  if ( v29 >= 0 )
  {
    v13 = a3;
    ++v18;
    ++v12;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x526,
    (int)"onecore\\Base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)v29);
  return v30;
}
