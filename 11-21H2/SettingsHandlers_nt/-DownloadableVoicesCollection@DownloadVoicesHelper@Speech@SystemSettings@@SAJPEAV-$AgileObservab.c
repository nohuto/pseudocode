/*
 * XREFs of ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D4B4C
 * Callers:
 *     ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C1950 (-GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z @ 0x1800CEA98 (-GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA-BV-$vector@V-$basic_str.c)
 *     ??$FilterResult@_KAEAI@VoiceDownloadTelemetry@@SAX$$QEA_KAEAI@Z @ 0x1800D441C (--$FilterResult@_KAEAI@VoiceDownloadTelemetry@@SAX$$QEA_KAEAI@Z.c)
 *     ?AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D48EC (-AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV-$AgileObservableVector@PEAU.c)
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800D4D98 (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::Speech::DownloadVoicesHelper::DownloadableVoicesCollection(__int64 a1, _QWORD *a2)
{
  char *v4; // rsi
  __int64 v5; // r13
  int AlternateNames; // eax
  char *v7; // rbx
  _QWORD *v8; // rdi
  unsigned __int64 v9; // r8
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  int v12; // eax
  int Size; // eax
  int v15; // [rsp+20h] [rbp-98h] BYREF
  __int64 v16; // [rsp+28h] [rbp-90h] BYREF
  __int128 v17; // [rsp+30h] [rbp-88h] BYREF
  __int64 v18; // [rsp+40h] [rbp-78h]
  char *v19; // [rsp+48h] [rbp-70h] BYREF
  __int64 v20; // [rsp+50h] [rbp-68h]
  __int64 v21; // [rsp+58h] [rbp-60h]
  char *v22[3]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageLanguages(a1, (__int64 *)&v19, 1);
  v4 = v19;
  v5 = v20;
  while ( v4 != (char *)v5 )
  {
    std::wstring::wstring(v22, (__int64)v4);
    v17 = 0LL;
    v18 = 0LL;
    AlternateNames = SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames(v22, &v17);
    if ( AlternateNames < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
        (const char *)(unsigned int)AlternateNames);
      v7 = (char *)v17;
LABEL_14:
      if ( v7 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v7, *((__int64 *)&v17 + 1));
        std::_Deallocate<16,0>(v7, (v18 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      goto LABEL_16;
    }
    v7 = (char *)v17;
    v8 = (_QWORD *)v17;
    if ( (_QWORD)v17 == *((_QWORD *)&v17 + 1) )
      goto LABEL_14;
    while ( 1 )
    {
      v9 = a2[2];
      if ( v9 >= v8[2] )
        v9 = v8[2];
      v10 = v8;
      if ( v8[3] >= 8uLL )
        v10 = (_QWORD *)*v8;
      v11 = a2;
      if ( a2[3] >= 8uLL )
        v11 = (_QWORD *)*a2;
      if ( !(unsigned int)_o__wcsnicmp(v11, v10, v9) )
        break;
      v8 += 4;
      if ( v8 == *((_QWORD **)&v17 + 1) )
        goto LABEL_14;
    }
    if ( v7 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>((__int64)v7, *((__int64 *)&v17 + 1));
      std::_Deallocate<16,0>(v7, (v18 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    v12 = SystemSettings::Speech::DownloadVoicesHelper::AddToCollection(a1);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
        (const char *)(unsigned int)v12);
LABEL_16:
    if ( v23 >= 8 )
      std::_Deallocate<16,0>(v22[0], 2 * v23 + 2);
    v4 += 32;
  }
  v15 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           a1,
           &v15);
  if ( Size < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
      (const char *)(unsigned int)Size);
  v16 = (v20 - (__int64)v19) >> 5;
  VoiceDownloadTelemetry::FilterResult<unsigned __int64,unsigned int &>((int *)&v16, &v15);
  if ( v19 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v19, v20);
    std::_Deallocate<16,0>(v19, (v21 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return 0LL;
}
