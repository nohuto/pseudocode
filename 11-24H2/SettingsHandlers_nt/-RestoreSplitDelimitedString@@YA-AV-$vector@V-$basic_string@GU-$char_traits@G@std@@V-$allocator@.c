/*
 * XREFs of ?RestoreSplitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180152020
 * Callers:
 *     ?SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18014C8C0 (-SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18014D0E0 (-SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z @ 0x1800257A0 (--$getline@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@YAAEAV-$basic_istream@GU-$char_traits@G.c)
 *     ??0?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18003D6F0 (--0-$basic_istringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV-$basic_string@G.c)
 *     ??_D?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x18003EE00 (--_D-$basic_istringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace_one_at_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x1800585B8 (--$_Emplace_one_at_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vect.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014D9DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall RestoreSplitDelimitedString(_QWORD *a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  _BYTE v7[240]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v8; // [rsp+120h] [rbp+20h] BYREF
  __int64 v9; // [rsp+130h] [rbp+30h]
  __int64 v10; // [rsp+138h] [rbp+38h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::basic_istringstream<unsigned short>::basic_istringstream<unsigned short>((__int64)v7, a2);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 7LL;
  LOWORD(v8) = 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
           (__int64)v7,
           (__int64 *)&v8,
           32);
    if ( !(unsigned __int8)std::ios_base::operator bool(v5 + *(int *)(*(_QWORD *)v5 + 4LL)) || v4 >= 6 )
      break;
    if ( v9 )
    {
      std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>((__int64)a1, (__int64)&v8);
      ++v4;
    }
  }
  std::wstring::_Tidy_deallocate((void **)&v8);
  std::basic_istringstream<unsigned short>::`vbase destructor'((__int64)v7);
  return a1;
}
