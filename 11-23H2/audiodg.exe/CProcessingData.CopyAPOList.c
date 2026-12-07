/*
 * XREFs of ?CopyAPOList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEBV23@@Z
 * Callers:
 *     ??4CProcessingData@@QEAAXAEAV0@@Z
 * Callees:
 *     ??0CAPONode@@QEAA@AEAV0@@Z
 *     ??1CAPONode@@UEAA@XZ
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Create@CAtlPlex@ATL@@SAPEAU12@AEAPEAU12@_K1@Z
 *     ?RemoveHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAVCAPONode@@XZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProcessingData::CopyAPOList(__int64 a1, __int64 a2, __int64 a3)
{
  CAPONode *v5; // rax
  CAPONode *v6; // rdi
  void *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rsi
  struct CAPONode *v10; // rdi
  void *v11; // rax
  __int64 v12; // r8
  CAPONode *v13; // rax
  CAPONode *v14; // rdi
  __int64 v15; // r14
  __int64 *v16; // rcx
  __int64 v17; // rax
  struct ATL::CAtlPlex *v18; // rax
  int v19; // r8d
  _QWORD *i; // rdx

  while ( *(_QWORD *)(a2 + 16) )
  {
    v5 = (CAPONode *)ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveHead((__int64 *)a2);
    v6 = v5;
    if ( v5 )
    {
      CAPONode::~CAPONode(v5);
      v7 = (void *)AERTGetDLLRTHeap();
      AERTFree(v6, v7, v8);
    }
  }
  v9 = *(_QWORD *)(a3 + 8);
  while ( v9 )
  {
    v10 = *(struct CAPONode **)(v9 + 16);
    v9 = *(_QWORD *)(v9 + 8);
    v11 = (void *)AERTGetDLLRTHeap();
    v13 = (CAPONode *)AERTAllocate(0x158uLL, v11, v12);
    if ( v13 )
    {
      v14 = CAPONode::CAPONode(v13, v10);
    }
    else
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      v15 = *(_QWORD *)a2;
      if ( !*(_QWORD *)(a2 + 32) )
      {
        v18 = ATL::CAtlPlex::Create((struct ATL::CAtlPlex **)(a2 + 24), *(unsigned int *)(a2 + 40), 0x18uLL);
        if ( !v18 )
        {
          ATL::AtlThrowImpl(-2147024882);
        }
        v19 = *(_DWORD *)(a2 + 40) - 1;
        for ( i = (_QWORD *)((char *)v18 + 16 * v19 + 8 * (unsigned int)v19 + 8); v19 >= 0; --v19 )
        {
          *i = *(_QWORD *)(a2 + 32);
          *(_QWORD *)(a2 + 32) = i;
          i -= 3;
        }
      }
      v16 = *(__int64 **)(a2 + 32);
      v17 = *v16;
      v16[2] = (__int64)v14;
      *(_QWORD *)(a2 + 32) = v17;
      v16[1] = 0LL;
      *v16 = v15;
      ++*(_QWORD *)(a2 + 16);
      if ( *(_QWORD *)a2 )
      {
        *(_QWORD *)(*(_QWORD *)a2 + 8LL) = v16;
      }
      else
      {
        *(_QWORD *)(a2 + 8) = v16;
      }
      *(_QWORD *)a2 = v16;
    }
  }
}
