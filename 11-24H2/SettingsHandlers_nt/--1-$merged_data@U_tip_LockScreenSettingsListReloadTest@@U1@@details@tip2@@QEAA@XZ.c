/*
 * XREFs of ??1?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@QEAA@XZ @ 0x180197250
 * Callers:
 *     ?Release@?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801AC7C0 (-Release@-$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1800DCCD0 (-on_destroy@-$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>::~merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>(
        __int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy(a1 + 8);
  v2 = *(void **)(a1 + 344);
  *(_QWORD *)(a1 + 344) = 0LL;
  if ( v2 )
    operator delete(v2);
  std::wstring::_Tidy_deallocate((void **)(a1 + 296));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(a1 + 8);
}
