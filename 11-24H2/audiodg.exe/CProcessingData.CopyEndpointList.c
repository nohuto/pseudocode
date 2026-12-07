/*
 * XREFs of ?CopyEndpointList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEBV23@@Z
 * Callers:
 *     ??4CProcessingData@@QEAAXAEAV0@@Z
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@IEAAJXZ
 * Callees:
 *     ??2CConnectionNode@@SAPEAX_K@Z
 *     ??4CConnectionNode@@QEAAXAEAV0@@Z
 *     ?GetFreeNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEAAXXZ
 *     ?RemoveHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAVCConnectionNode@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CProcessingData::CopyEndpointList(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall ***v5)(_QWORD, __int64); // rax
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 *v8; // rdi
  __int64 *v9; // r14
  __int64 **v10; // rcx
  __int64 *v11; // rax
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+24h] [rbp-24h] BYREF

  while ( *(_QWORD *)(a2 + 16) )
  {
    v5 = (void (__fastcall ***)(_QWORD, __int64))ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveHead((__int64 **)a2);
    if ( v5 )
    {
      (**v5)(v5, 1LL);
    }
  }
  v6 = *(_QWORD *)(a3 + 8);
  while ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 16);
    v6 = *(_QWORD *)(v6 + 8);
    v8 = (__int64 *)CConnectionNode::operator new();
    if ( v8 )
    {
      *v8 = (__int64)&CConnectionNode::`vftable';
      v8[2] = *(_QWORD *)(v7 + 16);
      v8[14] = 0LL;
      v8[17] = 0LL;
      v8[18] = 0LL;
      v8[20] = 0LL;
      CConnectionNode::operator=((__int64)v8, v7);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      try
      {
        v9 = *(__int64 **)a2;
        ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetFreeNode(a2);
        v10 = *(__int64 ***)(a2 + 32);
        v11 = *v10;
        v10[2] = v8;
        *(_QWORD *)(a2 + 32) = v11;
        v10[1] = 0LL;
        *v10 = v9;
        ++*(_QWORD *)(a2 + 16);
        if ( *(_QWORD *)a2 )
        {
          *(_QWORD *)(*(_QWORD *)a2 + 8LL) = v10;
        }
        else
        {
          *(_QWORD *)(a2 + 8) = v10;
        }
        *(_QWORD *)a2 = v10;
      }
      catch ( ATL::CAtlException v13 )
      {
        (*(void (__fastcall **)(__int64 *, __int64))*v8)(v8, 1LL);
        v12 = v13;
        throw (ATL::CAtlException *)&v12;
      }
    }
  }
}
