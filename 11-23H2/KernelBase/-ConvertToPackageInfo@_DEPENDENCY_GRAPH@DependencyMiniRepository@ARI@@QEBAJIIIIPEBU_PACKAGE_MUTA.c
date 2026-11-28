/*
 * XREFs of ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x180014240
 * Callers:
 *     GetPackageInfo @ 0x180013F50 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x1800140C0 (GetPackageInfo3.c)
 *     _lambda_63b44f434ae568fa04b48aa3632dfca0_::operator() @ 0x1800B6E20 (_lambda_63b44f434ae568fa04b48aa3632dfca0_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180014460 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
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
        _DWORD *a9,
        unsigned int *a10)
{
  int v10; // ebx
  _DWORD *v11; // r14
  unsigned int v12; // r15d
  unsigned int v13; // esi
  int v14; // r8d
  unsigned int v16; // ebp
  _DWORD *v17; // r12
  __int64 v18; // rax
  _DWORD *v19; // rdi
  int v20; // eax
  _DWORD *v21; // r10
  int v22; // ecx
  int v23; // eax
  int v24; // edx
  int v25; // eax
  unsigned int v26; // esi
  int v27; // ecx
  int v28; // edx
  int v30; // ecx
  int v31; // edx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v33; // [rsp+70h] [rbp+8h] BYREF
  int v34; // [rsp+78h] [rbp+10h]
  unsigned int v35; // [rsp+80h] [rbp+18h]

  v35 = a3;
  v34 = a2;
  v10 = a8;
  v11 = (_DWORD *)(a1 + 16);
  v12 = 0;
  v13 = a3;
  v14 = a2;
  v16 = 0;
  if ( 80 * a4 > (unsigned int)a8 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x514,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
      (const char *)0x8007007ALL);
    return 2147942522LL;
  }
  v17 = a10;
  v18 = *a10;
  v19 = &a9[20 * a5];
  if ( !(_DWORD)v18 )
    v18 = (unsigned int)(80 * a4);
  v33 = (char *)a9 + v18;
  v20 = a8 - v18;
  a8 = v20;
  if ( v13 )
  {
    v21 = (_DWORD *)(a6 + 16);
    if ( !a6 )
      v21 = 0LL;
    a9 = v21;
    while ( 1 )
    {
      if ( v12 >= *(_DWORD *)(a1 + 12) )
      {
LABEL_29:
        v20 = a8;
        break;
      }
      v22 = v14 & 0x2600F0;
      if ( (v14 & 0x2600F0) == 0 )
        v22 = 48;
      v23 = v11[3];
      if ( (v23 & 1) != 0 )
      {
        v24 = 32;
      }
      else if ( (v23 & 2) != 0 )
      {
        v24 = 64;
      }
      else if ( (v23 & 4) != 0 )
      {
        v24 = 128;
      }
      else
      {
        v24 = 16;
        if ( (v23 & 8) != 0 )
          v24 = 0x20000;
      }
      if ( (v23 & 0x40000) != 0 )
        v24 |= 0x40000u;
      if ( (v23 & 0x80000) != 0 )
        v24 |= 0x80000u;
      if ( (v23 & 0x200000) != 0 )
        v24 |= 0x200000u;
      if ( (v24 & v22) != 0 )
      {
        v25 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::ConvertToPackageInfo(v11, v21, a7, v19, &a8, &v33);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x526,
            (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
            (const char *)(unsigned int)v25);
          return v26;
        }
        v13 = v35;
        v19 += 20;
        v21 = a9;
        ++v16;
      }
      v27 = 0;
      v28 = *v11 & 3;
      if ( v28 )
        v27 = 4 - v28;
      v11 = (_DWORD *)((char *)v11 + (unsigned int)(*v11 + v27));
      if ( v21 )
      {
        v30 = 0;
        v31 = *v21 & 3;
        if ( v31 )
          v30 = 4 - v31;
        v21 = (_DWORD *)((char *)v21 + (unsigned int)(*v21 + v30));
        a9 = v21;
      }
      ++v12;
      if ( v16 >= v13 )
        goto LABEL_29;
      v14 = v34;
    }
  }
  *v17 = v10 - v20;
  return 0LL;
}
