/*
 * XREFs of ?CopyEndpointList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEBV23@@Z
 * Callers:
 *     ??4CProcessingData@@QEAAXAEAV0@@Z
 * Callees:
 *     ??0CConnectionNode@@QEAA@AEAV0@@Z
 *     ?AddHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAU__POSITION@@AEBQEAVCConnectionNode@@@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEAAXPEAVCNode@12@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProcessingData::CopyEndpointList(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 *v6; // rdx
  void (__fastcall ***v7)(_QWORD, __int64); // rdi
  __int64 v8; // rax
  struct CConnectionNode *v9; // rsi
  void *v10; // rax
  __int64 v11; // r8
  CConnectionNode *v12; // rax
  CConnectionNode *v13; // [rsp+58h] [rbp+10h] BYREF
  CConnectionNode *v14; // [rsp+68h] [rbp+20h]

  while ( a2[2] )
  {
    v6 = (__int64 *)*a2;
    if ( !*a2 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    v7 = (void (__fastcall ***)(_QWORD, __int64))v6[2];
    v8 = *v6;
    *a2 = *v6;
    if ( v8 )
    {
      *(_QWORD *)(v8 + 8) = 0LL;
    }
    else
    {
      a2[1] = 0LL;
    }
    ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::FreeNode((__int64)a2, v6);
    if ( v7 )
    {
      (**v7)(v7, 1LL);
    }
  }
  v5 = *(_QWORD *)(a3 + 8);
  while ( v5 )
  {
    v9 = *(struct CConnectionNode **)(v5 + 16);
    v5 = *(_QWORD *)(v5 + 8);
    v10 = (void *)AERTGetDLLRTHeap();
    v12 = (CConnectionNode *)AERTAllocate(0xA8uLL, v10, v11);
    v14 = v12;
    if ( v12 )
    {
      v12 = CConnectionNode::CConnectionNode(v12, v9);
    }
    v13 = v12;
    if ( v12 )
    {
      ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::AddHead(a2, (__int64 *)&v13);
    }
  }
}
