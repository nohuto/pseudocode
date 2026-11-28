/*
 * XREFs of ??1IFilterNode@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BD914
 * Callers:
 *     _std::_Ref_count_obj2_Microsoft::Diagnostics::FilterFunction_::_Ref_count_obj2_Microsoft::Diagnostics::FilterFunction____::_1_::dtor$0 @ 0x180362879 (_std--_Ref_count_obj2_Microsoft--Diagnostics--FilterFunction_--_Ref_count_obj2_Microsoft--Diagno.c)
 *     _Microsoft::Diagnostics::FilterOperator::FilterOperator_::_1_::dtor$0 @ 0x1803628D3 (_Microsoft--Diagnostics--FilterOperator--FilterOperator_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterNode::~IFilterNode(Microsoft::Diagnostics::IFilterNode *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v2,
      *((_QWORD *)this + 3));
    std::_Deallocate<16,0>(
      *((char **)this + 2),
      (*((_QWORD *)this + 4) - *((_QWORD *)this + 2)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
