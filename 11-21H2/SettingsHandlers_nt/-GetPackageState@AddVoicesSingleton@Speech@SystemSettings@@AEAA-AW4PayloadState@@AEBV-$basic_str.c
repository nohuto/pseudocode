/*
 * XREFs of ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CE960
 * Callers:
 *     ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z @ 0x1800CEA98 (-GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA-BV-$vector@V-$basic_str.c)
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CF540 (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CFBDC (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 *     ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D6150 (-GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@.c)
 *     ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D6E70 (-Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800D73B0 (-get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180029D64 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_180029D64.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?RetrieveInstallResult@SessionIdStore@@QEBAJW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ@Z @ 0x1800CFDF0 (-RetrieveInstallResult@SessionIdStore@@QEBAJW4PayloadType@@AEBV-$basic_string@GU-$char_traits@G@.c)
 */

__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::GetPackageState(__int64 a1, char *a2)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  char v4; // dl
  char v5; // al
  __int64 v6; // rsi
  char *v8; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp-30h]
  __int64 v10; // [rsp+60h] [rbp-18h] BYREF

  v2 = 6;
  std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<void>(
    &dword_18033CE28,
    &v10,
    a2);
  if ( v10 == qword_18033CE30 )
    return v2;
  v3 = *(_DWORD *)(v10 + 116) & 0x40;
  v4 = *(_BYTE *)(v10 + 128);
  v2 = 0;
  if ( v4 && (*(_BYTE *)(v10 + 124) & 0x40) != 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    if ( !v4 )
    {
      if ( !(_DWORD)v3 )
        goto LABEL_21;
LABEL_12:
      v2 = 5;
      goto LABEL_13;
    }
  }
  if ( (_DWORD)v3 )
  {
    if ( !v5 )
    {
      v2 = 3;
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  if ( !v5 )
  {
LABEL_21:
    try
    {
      v6 = v10 + 200;
      if ( (unsigned int)SessionIdStore::RetrieveInstallResult(v3, *(unsigned int *)(v10 + 232), v10 + 200, &v10) != -2147023728
        && (int)v10 < 0 )
      {
        v2 = 2;
      }
    }
    catch ( std::exception )
    {
      return 6;
    }
    goto LABEL_17;
  }
  v2 = 4;
LABEL_13:
  v6 = v10 + 200;
LABEL_17:
  std::wstring::wstring(&v8, v6);
  if ( v9 >= 8 )
    std::_Deallocate<16,0>(v8, 2 * v9 + 2);
  return v2;
}
