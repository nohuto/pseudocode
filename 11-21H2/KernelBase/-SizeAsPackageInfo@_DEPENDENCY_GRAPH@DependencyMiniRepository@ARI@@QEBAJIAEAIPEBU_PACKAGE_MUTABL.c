/*
 * XREFs of ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x180016354
 * Callers:
 *     GetPackageInfo @ 0x180016070 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x1800161E0 (GetPackageInfo3.c)
 *     _lambda_635b933a382168a75c0c1dba196922c4_::operator() @ 0x1800BE678 (_lambda_635b933a382168a75c0c1dba196922c4_--operator().c)
 * Callees:
 *     ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x1800017BC (-GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PAT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800F50B0 (--1-$unique_ptr@$$BY0A@GU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@@wistd@@QE.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(
        __int64 a1,
        int a2,
        _DWORD *a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        HLOCAL hMem)
{
  _DWORD *v7; // r13
  unsigned int v8; // ebp
  __int64 v9; // rbx
  _DWORD *v11; // rsi
  int v12; // r14d
  int v13; // r15d
  int v14; // r8d
  int v15; // r9d
  int v16; // edx
  int v17; // ecx
  int v18; // edx
  int v19; // eax
  int PathValue; // eax
  unsigned int v21; // edi
  unsigned int v22; // edi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void **v25; // [rsp+60h] [rbp+8h] BYREF

  v7 = hMem;
  v8 = a6;
  v9 = a1 + 16;
  *a3 = 0;
  *v7 = 0;
  v11 = (_DWORD *)((a4 + 16) & -(__int64)(a4 != 0));
  if ( !v8 )
    v8 = *(_DWORD *)(a1 + 12);
  v12 = 0;
  if ( !v8 )
    return 0LL;
  v13 = a2 & 0x2600F0;
  while ( 1 )
  {
    v14 = *(_DWORD *)(v9 + 12);
    v15 = v13;
    if ( !v13 )
      v15 = 48;
    if ( (v14 & 1) != 0 )
    {
      v16 = 32;
    }
    else if ( (v14 & 2) != 0 )
    {
      v16 = 64;
    }
    else if ( (v14 & 4) != 0 )
    {
      v16 = 128;
    }
    else
    {
      v16 = (v14 & 8) != 0 ? 0x20000 : 16;
    }
    v17 = v16 | 0x40000;
    if ( (v14 & 0x40000) == 0 )
      v17 = v16;
    v18 = v17 | 0x80000;
    if ( (*(_DWORD *)(v9 + 12) & 0x80000) == 0 )
      v18 = v17;
    v19 = v18 | 0x200000;
    if ( (v14 & 0x200000) == 0 )
      v19 = v18;
    if ( (v19 & v15) == 0 )
      goto LABEL_22;
    v25 = 0LL;
    a6 = 0;
    hMem = 0LL;
    PathValue = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPathValue(v9, v11, a5, &a6, &v25, &hMem);
    v21 = PathValue;
    if ( PathValue < 0 )
      break;
    v22 = a6
        + *(_DWORD *)(v9 + 32)
        + *(unsigned __int16 *)(v9 + 36)
        + *(unsigned __int16 *)(v9 + 38)
        + 2 * (*(unsigned __int16 *)(v9 + 28) + *(unsigned __int16 *)(v9 + 30) + 40);
    if ( hMem )
      LocalFree(hMem);
    *v7 += v22;
    ++*a3;
LABEL_22:
    v9 += *(_DWORD *)v9 + ((*(_DWORD *)v9 & 3) != 0 ? 4 - (*(_DWORD *)v9 & 3u) : 0);
    if ( v11 )
      v11 = (_DWORD *)((char *)v11 + *v11 + ((*v11 & 3) != 0 ? 4 - (*v11 & 3u) : 0));
    if ( ++v12 >= v8 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3FB,
    (int)"onecore\\Base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)PathValue);
  wistd::unique_ptr<unsigned short [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned short [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(&hMem);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4F2,
    (int)"onecore\\Base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)v21);
  return v21;
}
