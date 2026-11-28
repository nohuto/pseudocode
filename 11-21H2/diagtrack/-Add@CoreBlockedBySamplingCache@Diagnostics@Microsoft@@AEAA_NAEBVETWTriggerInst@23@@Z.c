/*
 * XREFs of ?Add@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180169A90
 * Callers:
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18016991C (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x180169B80 (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ?splice@?$list@_KV?$allocator@_K@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@2@AEAV12@0@Z @ 0x180279400 (-splice@-$list@_KV-$allocator@_K@std@@@std@@QEAAXV-$_List_const_iterator@V-$_List_val@U-$_List_s.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CoreBlockedBySamplingCache::Add(
        Microsoft::Diagnostics::CoreBlockedBySamplingCache *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rsi
  _QWORD *v5; // rdx
  _QWORD *i; // r9
  __int64 v8; // rax
  char *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rcx

  v3 = Microsoft::Diagnostics::CoreBlockedBySamplingCache::CalculateHash(this, a2);
  v4 = v3;
  v5 = *(_QWORD **)this;
  for ( i = **(_QWORD ***)this; i != v5; i = (_QWORD *)*i )
  {
    if ( i[2] == v3 )
    {
      if ( i != **(_QWORD ***)this )
        std::list<unsigned __int64>::splice(this, **(_QWORD **)this, this);
      return 0;
    }
  }
  v8 = *((_QWORD *)this + 1);
  if ( v8 == *((_QWORD *)this + 2) )
  {
    v9 = (char *)v5[1];
    v10 = *(_QWORD *)v9;
    *((_QWORD *)this + 1) = v8 - 1;
    **((_QWORD **)v9 + 1) = v10;
    *(_QWORD *)(v10 + 8) = *((_QWORD *)v9 + 1);
    std::_Deallocate<16,0>(v9, 0x18uLL);
  }
  v11 = **(_QWORD **)this;
  if ( *((_QWORD *)this + 1) == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("list too long");
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
  v12[2] = v4;
  ++*((_QWORD *)this + 1);
  v13 = *(_QWORD **)(v11 + 8);
  *v12 = v11;
  v12[1] = v13;
  *(_QWORD *)(v11 + 8) = v12;
  *v13 = v12;
  return 1;
}
