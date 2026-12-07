/*
 * XREFs of ??$Walk@VCShapeBoundingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeBoundingContext@@@Z
 * Callers:
 *     ?GetBounds@CShapeTree@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 *     ?EndWalk@?$CGraphWalker@VCVectorShape@@@@QEAAXPEBVCVectorShape@@@Z
 *     ?GotoFirstChild@?$CGraphWalker@VCVectorShape@@@@QEAAJPEAPEAVCVectorShape@@PEAV?$vector@PEAVCVectorShape@@V?$allocator@PEAVCVectorShape@@@std@@@std@@@Z
 *     ?GotoParent@?$CGraphWalker@VCVectorShape@@@@QEAAXPEAPEAVCVectorShape@@@Z
 *     ?GotoSibling@?$CGraphWalker@VCVectorShape@@@@QEAAJPEAPEAVCVectorShape@@PEAV?$vector@PEAVCVectorShape@@V?$allocator@PEAVCVectorShape@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostSubgraph@CShapeBoundingContext@@QEAAJPEA_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShapeTreeIterator::Walk<CShapeBoundingContext>(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  CSpriteVectorShape *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  signed __int32 v10; // eax
  __int64 v11; // rcx
  int v12; // edi
  signed __int32 v13; // eax
  __int64 v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  void *v17; // rdx
  __int64 v19; // [rsp+50h] [rbp+20h] BYREF
  __int64 v20; // [rsp+58h] [rbp+28h] BYREF

  v3 = 0;
  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  do
  {
LABEL_2:
    v6 = *(CSpriteVectorShape **)(a3 + 8);
    *(_BYTE *)(a3 + 72) = 0;
    if ( !*((_BYTE *)v6 + 96) )
    {
      break;
    }
    *(_BYTE *)(a3 + 72) = 1;
    if ( (*(unsigned __int8 (__fastcall **)(CSpriteVectorShape *, __int64))(*(_QWORD *)v6 + 56LL))(v6, 177LL) )
    {
      CSpriteVectorShape::ComputeBounds(v6, v7, v8, v9);
      break;
    }
    *((_WORD *)v6 + 48) = 0;
    v19 = 0LL;
    v10 = CGraphWalker<CVectorShape>::GotoFirstChild(a1, &v19);
    v12 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x29u, 0LL);
      goto LABEL_13;
    }
  }
  while ( v19 );
  while ( 1 )
  {
    LOBYTE(v19) = 1;
    v13 = CShapeBoundingContext::PostSubgraph((CShapeBoundingContext *)a3, (bool *)&v19);
    v12 = v13;
    if ( v13 < 0 )
    {
      break;
    }
    v20 = 0LL;
    if ( (_BYTE)v19 )
    {
      v15 = CGraphWalker<CVectorShape>::GotoSibling(a1, &v20);
      v12 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x39u, 0LL);
        goto LABEL_13;
      }
      if ( v20 )
      {
        goto LABEL_2;
      }
    }
    v19 = 0LL;
    CGraphWalker<CVectorShape>::GotoParent(a1, &v19);
    if ( !v19 )
    {
      goto LABEL_13;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x34u, 0LL);
LABEL_13:
  CGraphWalker<CVectorShape>::EndWalk(a1, v17);
  if ( v12 < 0 )
  {
    return (unsigned int)v12;
  }
  return v3;
}
