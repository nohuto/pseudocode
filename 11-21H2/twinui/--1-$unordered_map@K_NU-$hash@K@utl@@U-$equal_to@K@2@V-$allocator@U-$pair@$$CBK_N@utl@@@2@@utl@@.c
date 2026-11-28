/*
 * XREFs of ??1?$unordered_map@K_NU?$hash@K@utl@@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@@utl@@QEAA@XZ @ 0x1801757A0
 * Callers:
 *     _CBamThrottleSettings::WindowsSyncAndReport_::_1_::dtor$0 @ 0x1800DD150 (_CBamThrottleSettings--WindowsSyncAndReport_--_1_--dtor$0.c)
 *     _CBamThrottleSettings::CBamThrottleSettings_::_1_::dtor$1 @ 0x1800DDF06 (_CBamThrottleSettings--CBamThrottleSettings_--_1_--dtor$1.c)
 *     _CBamThrottleSettings::CBamThrottleSettings_::_1_::dtor$3 @ 0x1800DDF38 (_CBamThrottleSettings--CBamThrottleSettings_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800AAB94 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>>::~unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>>(
        __int64 a1)
{
  __int64 *v2; // rcx
  __int64 *v3; // rdx
  __int64 v4; // rax
  void *v5; // rcx

  while ( 1 )
  {
    v2 = *(__int64 **)a1;
    if ( *(_QWORD *)a1 == a1 )
      break;
    v3 = (__int64 *)v2[1];
    v4 = *v2;
    *v3 = *v2;
    *(_QWORD *)(v4 + 8) = v3;
    operator delete(v2, (const struct std::nothrow_t *)&std::nothrow);
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  v5 = *(void **)(a1 + 16);
  if ( v5 )
    operator delete(v5, (const struct std::nothrow_t *)&std::nothrow);
}
