/*
 * XREFs of ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E9330
 * Callers:
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801EA9E0 (--_GUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800FAF84 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1timed_mutex@std@@QEAA@XZ @ 0x1801783A8 (--1timed_mutex@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(Microsoft::Diagnostics::UtcApiManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  std::_Ref_count_base *v5; // rcx

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 928));
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 115);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 688),
    v2,
    v3,
    v4);
  std::vector<unsigned int>::_Tidy((__int64)this + 656);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 632);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 536));
  std::timed_mutex::~timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 376));
  std::timed_mutex::~timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 216));
  Microsoft::Diagnostics::UtcApiManagerBase::~UtcApiManagerBase((wil::details **)this);
}
