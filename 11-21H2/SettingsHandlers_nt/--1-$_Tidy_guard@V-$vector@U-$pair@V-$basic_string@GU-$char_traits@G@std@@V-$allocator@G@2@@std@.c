/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1801C26E4
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps_::_1_::dtor$1 @ 0x180248E1F (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--EnumerateCust_ea_180248E1F.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@0@@Z @ 0x1801BB2FC (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$al_ea_1801BB2FC.c)
 */

void __fastcall std::_Tidy_guard<std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>::~_Tidy_guard<std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>(
        _QWORD ***a1)
{
  _QWORD **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    if ( *v1 )
    {
      std::_Destroy_range<std::allocator<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>>(
        *v1,
        v1[1]);
      std::_Deallocate<16,0>((char *)*v1, ((char *)v1[2] - (char *)*v1) & 0xFFFFFFFFFFFFFF80uLL);
      *v1 = 0LL;
      v1[1] = 0LL;
      v1[2] = 0LL;
    }
  }
}
