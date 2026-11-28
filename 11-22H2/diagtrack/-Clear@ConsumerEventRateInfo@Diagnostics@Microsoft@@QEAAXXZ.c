/*
 * XREFs of ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1EFC
 * Callers:
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1800B18C8 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ??0ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2220 (--0ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Move_assign@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x1800B2274 (-_Move_assign@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator@U-$pa.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800B22DC (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GU.c)
 */

void __fastcall Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(
        Microsoft::Diagnostics::ConsumerEventRateInfo *this)
{
  _QWORD *v2; // rax
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  v4 = 0LL;
  v2 = (_QWORD *)Microsoft::Diagnostics::ConsumerEventRateInfo::ConsumerEventRateInfo((Microsoft::Diagnostics::ConsumerEventRateInfo *)&v3);
  *(_QWORD *)this = *v2;
  if ( (_QWORD *)((char *)this + 8) != v2 + 1 )
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Move_assign();
  std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>((char *)&v3 + 8);
}
