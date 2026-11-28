/*
 * XREFs of ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x180014540
 * Callers:
 *     GetPackageInfo @ 0x180013F50 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x1800140C0 (GetPackageInfo3.c)
 *     _lambda_63b44f434ae568fa04b48aa3632dfca0_::operator() @ 0x1800B6E20 (_lambda_63b44f434ae568fa04b48aa3632dfca0_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x180014730 (-GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PAT.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18014EEF8 (--1-$unique_ptr@$$BY0A@GU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@@wistd@@QE.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(
        __int64 a1,
        int a2,
        _DWORD *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        HLOCAL hMem)
{
  _DWORD *v7; // r12
  _DWORD *v8; // r14
  unsigned int v9; // esi
  __int64 v10; // rdi
  int v12; // ebp
  int v13; // r13d
  int v14; // edx
  int v15; // eax
  int v16; // ecx
  int PathValue; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  int v20; // ecx
  int v21; // edx
  int v23; // ecx
  int v24; // edx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v26; // [rsp+60h] [rbp+8h] BYREF

  v7 = hMem;
  v8 = (_DWORD *)(a4 + 16);
  v9 = a6;
  v10 = a1 + 16;
  *a3 = 0;
  *v7 = 0;
  if ( !a4 )
    v8 = 0LL;
  if ( !v9 )
    v9 = *(_DWORD *)(a1 + 12);
  v12 = 0;
  if ( !v9 )
    return 0LL;
  v13 = a2 & 0x2600F0;
  while ( 1 )
  {
    v14 = v13;
    if ( !v13 )
      v14 = 48;
    v15 = *(_DWORD *)(v10 + 12);
    if ( (v15 & 1) != 0 )
    {
      v16 = 32;
    }
    else if ( (v15 & 2) != 0 )
    {
      v16 = 64;
    }
    else if ( (v15 & 4) != 0 )
    {
      v16 = 128;
    }
    else
    {
      v16 = 16;
      if ( (v15 & 8) != 0 )
        v16 = 0x20000;
    }
    if ( (v15 & 0x40000) != 0 )
      v16 |= 0x40000u;
    if ( (v15 & 0x80000) != 0 )
      v16 |= 0x80000u;
    if ( (v15 & 0x200000) != 0 )
      v16 |= 0x200000u;
    if ( (v16 & v14) == 0 )
      goto LABEL_25;
    v26 = 0LL;
    a6 = 0;
    hMem = 0LL;
    PathValue = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPathValue(v10, v8, a5, &a6, &v26, &hMem);
    v18 = PathValue;
    if ( PathValue < 0 )
      break;
    v19 = a6
        + *(_DWORD *)(v10 + 32)
        + *(unsigned __int16 *)(v10 + 36)
        + *(unsigned __int16 *)(v10 + 38)
        + 2 * (*(unsigned __int16 *)(v10 + 28) + *(unsigned __int16 *)(v10 + 30) + 40);
    if ( hMem )
      LocalFree(hMem);
    *v7 += v19;
    ++*a3;
LABEL_25:
    v20 = 0;
    v21 = *(_DWORD *)v10 & 3;
    if ( v21 )
      v20 = 4 - v21;
    v10 += (unsigned int)(*(_DWORD *)v10 + v20);
    if ( v8 )
    {
      v23 = 0;
      v24 = *v8 & 3;
      if ( v24 )
        v23 = 4 - v24;
      v8 = (_DWORD *)((char *)v8 + (unsigned int)(*v8 + v23));
    }
    if ( ++v12 >= v9 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3FB,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)PathValue);
  wistd::unique_ptr<unsigned short [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned short [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(&hMem);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4F2,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)v18);
  return v18;
}
