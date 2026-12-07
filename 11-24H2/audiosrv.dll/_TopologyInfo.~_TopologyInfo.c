/*
 * XREFs of ??1_TopologyInfo@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@U_TopologyInfo@@U?$default_delete@U_TopologyInfo@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@0@@Z
 */

void __fastcall _TopologyInfo::~_TopologyInfo(_TopologyInfo *this)
{
  PropVariantClear((PROPVARIANT *)this + 2);
  PropVariantClear((PROPVARIANT *)this + 1);
  if ( *(_QWORD *)this )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<_ConnectorInfo>>>(*(__int64 **)this, *((__int64 **)this + 1));
    std::_Deallocate<16,0>(
      *(char **)this,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 2) - *(_QWORD *)this) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
