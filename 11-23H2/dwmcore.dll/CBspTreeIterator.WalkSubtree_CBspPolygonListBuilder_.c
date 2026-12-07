/*
 * XREFs of ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 * Callers:
 *     ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 *     ?BuildPolygonList@CBspPolygonListBuilder@@QEAAJPEAVCBspNode@@@Z
 * Callees:
 *     ??$WalkSubtree@VCBspPolygonListBuilder@@@CBspTreeIterator@@AEAAJPEAVCBspNode@@0PEAVCBspPolygonListBuilder@@W4WalkDirection@@@Z
 *     ?BuildPolygonList@CBspNode@@QEAAJPEAVCVisual@@@Z
 *     ?GotoParent@?$CGraphWalker@VCBspNode@@@@QEAAXPEAPEAVCBspNode@@@Z
 *     ?GotoPostChild@?$CGraphWalker@VCBspNode@@@@QEAAJPEAPEAVCBspNode@@@Z
 *     ?GotoPreChild@?$CGraphWalker@VCBspNode@@@@QEAAJPEAPEAVCBspNode@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  BOOL v7; // ebp
  signed __int32 v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int32 v12; // ebx
  signed __int32 v13; // eax
  __int64 v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  signed __int32 v19; // eax
  __int64 v20; // rcx
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF
  __int64 v23; // [rsp+60h] [rbp+18h] BYREF

  v23 = a3;
  v7 = *(_BYTE *)(a2 + 56) == 0;
  v23 = 0LL;
  v22 = 0LL;
  *(_DWORD *)(a1 + 28) = v7;
  v8 = CGraphWalker<CBspNode>::GotoPreChild(a1, &v23);
  v12 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x47u, 0LL);
    return v12;
  }
  if ( v23 )
  {
    v13 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(a1, v23, a2, a4, 0);
    v12 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x4Bu, 0LL);
      return v12;
    }
    CGraphWalker<CBspNode>::GotoParent(a1, &v23);
    *(_DWORD *)(a1 + 28) = v7;
  }
  v15 = CBspNode::BuildPolygonList(*(CBspNode **)(a4 + 8), *(struct CVisual **)(a4 + 64), v10, v11);
  v12 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x5Au, 0LL);
  }
  else
  {
    v17 = CGraphWalker<CBspNode>::GotoPostChild(a1, &v22);
    v12 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x5Cu, 0LL);
    }
    else if ( v22 )
    {
      v19 = CBspTreeIterator::WalkSubtree<CBspPolygonListBuilder>(a1, v22, a2, a4, 0);
      v12 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v19, 0x60u, 0LL);
      }
      else
      {
        CGraphWalker<CBspNode>::GotoParent(a1, &v23);
      }
    }
  }
  return v12;
}
