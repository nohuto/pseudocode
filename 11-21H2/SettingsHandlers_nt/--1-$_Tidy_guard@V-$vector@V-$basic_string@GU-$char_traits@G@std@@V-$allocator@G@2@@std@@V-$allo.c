/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18002CAA0
 * Callers:
 *     _SystemSettings::Speech::AddVoicesAction::Invoke_::_1_::dtor$2 @ 0x180237951 (_SystemSettings--Speech--AddVoicesAction--Invoke_--_1_--dtor$2.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstall_::_1_::dtor$1 @ 0x18023F52E (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstall_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

void __fastcall std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>(__int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    if ( *v1 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(*v1, v1[1]);
      std::_Deallocate<16,0>((char *)*v1, (v1[2] - *v1) & 0xFFFFFFFFFFFFFFE0uLL);
      *v1 = 0LL;
      v1[1] = 0LL;
      v1[2] = 0LL;
    }
  }
}
