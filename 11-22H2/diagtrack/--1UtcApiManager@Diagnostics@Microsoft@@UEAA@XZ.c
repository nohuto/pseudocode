/*
 * XREFs of ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801F62F8
 * Callers:
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F7D60 (--_GUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F9A8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180143910 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??1timed_mutex@std@@QEAA@XZ @ 0x180167CE8 (--1timed_mutex@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(Microsoft::Diagnostics::UtcApiManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 (__fastcall ***v5)(); // rcx

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 936));
  v5 = (__int64 (__fastcall ***)())*((_QWORD *)this + 116);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 696),
    v2,
    v3,
    v4);
  std::vector<unsigned int>::_Tidy((__int64)this + 664);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 640);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 544));
  std::timed_mutex::~timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 384));
  std::timed_mutex::~timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 224));
  Microsoft::Diagnostics::UtcApiManagerBase::~UtcApiManagerBase((wil::details **)this);
}
