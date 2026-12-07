/*
 * XREFs of ?CalculateViewTransformForVisualTree@CStereoscopicContentManager@@QEAA?BVCMILMatrix@@PEBVCVisualTree@@IIHH@Z
 * Callers:
 *     ?RenderTexture@CHolographicInteropTarget@@AEAAJPEAVCDrawingContext@@PEAVCHolographicInteropTexture@@II@Z
 * Callees:
 *     ??$_Find_lower_bound@I@?$_Tree@V?$_Tmap_traits@IUStereoscopicSlateData@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUStereoscopicSlateData@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBIUStereoscopicSlateData@@@std@@PEAX@std@@@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IUStereoscopicViewData@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUStereoscopicViewData@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUStereoscopicViewData@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ?CalculateViewTransformsForSlate@CStereoscopicContentManager@@AEAAXW4StereoscopicContentMode@@MMAEBUStereoscopicSlateData@@PEAUStereoscopicViewData@@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 */

__int64 __fastcall CStereoscopicContentManager::CalculateViewTransformForVisualTree(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        int a6,
        int a7)
{
  __int64 *v8; // rax
  __int64 v11; // rcx
  char v13; // r14
  int v14; // r12d
  char v15; // di
  _QWORD *v16; // r10
  __int128 v17; // xmm0
  char v18; // al
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // r9
  __int64 v23; // rdi
  _OWORD *v24; // rdi
  __int128 v25; // xmm1
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  _BYTE v28[16]; // [rsp+30h] [rbp-51h] BYREF
  __int64 v29; // [rsp+40h] [rbp-41h]
  __int128 v30; // [rsp+50h] [rbp-31h] BYREF
  __int128 v31; // [rsp+60h] [rbp-21h]
  __int128 v32; // [rsp+70h] [rbp-11h]
  __int128 v33; // [rsp+80h] [rbp-1h]
  int v34; // [rsp+90h] [rbp+Fh]
  _RTL_CRITICAL_SECTION *v35; // [rsp+D0h] [rbp+4Fh] BYREF

  *(_DWORD *)(a2 + 64) = 0;
  v8 = *(__int64 **)(a1 + 16);
  if ( v8 == *(__int64 **)(a1 + 24) )
  {
    goto LABEL_6;
  }
  while ( 1 )
  {
    v11 = *v8;
    if ( *v8 )
    {
      break;
    }
LABEL_5:
    if ( ++v8 == *(__int64 **)(a1 + 24) )
    {
      goto LABEL_6;
    }
  }
  while ( v11 != *(_QWORD *)(a3 + 64) )
  {
    v11 = *(_QWORD *)(v11 + 88);
    if ( !v11 )
    {
      goto LABEL_5;
    }
  }
  v13 = 0;
  v14 = *(_DWORD *)(*v8 + 216);
  v15 = 0;
  v30 = _xmm;
  v31 = _xmm;
  v32 = _xmm;
  v33 = _xmm;
  LOBYTE(v34) = 0;
  v35 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  std::_Tree<std::_Tmap_traits<unsigned int,StereoscopicSlateData,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,StereoscopicSlateData>>,0>>::_Find_lower_bound<unsigned int>(
    (__int64 *)(a1 + 328),
    (__int64)v28,
    &a5);
  if ( !*(_BYTE *)(v29 + 25) && a5 >= *(_DWORD *)(v29 + 28) && v29 != *v16 )
  {
    v17 = *(_OWORD *)(v29 + 32);
    v15 = 1;
    v19 = *(_OWORD *)(v29 + 48);
    v34 = *(_DWORD *)(v29 + 96);
    v18 = v34;
    v30 = v17;
    v20 = *(_OWORD *)(v29 + 64);
    v31 = v19;
    v21 = *(_OWORD *)(v29 + 80);
    *(_BYTE *)(v29 + 96) = 0;
    v13 = v18;
    v32 = v20;
    v33 = v21;
  }
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v35);
  if ( !v15 )
  {
LABEL_6:
    CMILMatrix::SetToIdentity((CMILMatrix *)a2);
  }
  else
  {
    v35 = (_RTL_CRITICAL_SECTION *)(a1 + 40);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
    v23 = *(_QWORD *)std::map<unsigned int,StereoscopicViewData>::_Try_emplace<unsigned int const &,>(
                       (__int64 *)(a1 + 80),
                       (__int64)v28,
                       &a5,
                       v22);
    if ( v13 )
    {
      CStereoscopicContentManager::CalculateViewTransformsForSlate(
        a1,
        v14,
        COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT((float)a6)),
        COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT((float)a7)),
        (__m128 *)&v30,
        v23 + 32);
    }
    if ( a4 )
    {
      v24 = (_OWORD *)(v23 + 160);
    }
    else
    {
      v24 = (_OWORD *)(v23 + 96);
    }
    v25 = v24[1];
    v26 = v24[2];
    v27 = v24[3];
    *(_OWORD *)a2 = *v24;
    *(_OWORD *)(a2 + 16) = v25;
    *(_OWORD *)(a2 + 32) = v26;
    *(_OWORD *)(a2 + 48) = v27;
    *(_DWORD *)(a2 + 64) = 0;
    CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v35);
  }
  return a2;
}
