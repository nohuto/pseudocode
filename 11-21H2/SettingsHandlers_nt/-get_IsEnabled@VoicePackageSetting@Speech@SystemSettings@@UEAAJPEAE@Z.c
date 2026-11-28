/*
 * XREFs of ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800D73F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004C580 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CEB48 (-IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CEC88 (-IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::get_IsEnabled(
        SystemSettings::Speech::VoicePackageSetting *this,
        unsigned __int8 *a2)
{
  char *v2; // rbx
  char *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char **v8; // rbx
  int v9; // eax
  unsigned __int64 v10; // rdx
  int v11; // esi
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)this + 256;
  *a2 = 1;
  v4 = (char *)std::wstring::wstring(v13, (__int64)this + 256);
  if ( !SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(v5, v4) )
    goto LABEL_6;
  v6 = std::wstring::wstring(v13, (__int64)v2);
  if ( SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(v7, (__int64)v6) )
    goto LABEL_6;
  v8 = (char **)std::wstring::wstring(v13, (__int64)v2);
  v9 = std::wstring::compare((char *)word_18033CE08, v8);
  v10 = (unsigned __int64)v8[3];
  v11 = v9;
  if ( v10 >= 8 )
    std::_Deallocate<16,0>(*v8, 2 * v10 + 2);
  v8[2] = 0LL;
  v8[3] = (char *)7;
  *(_WORD *)v8 = 0;
  if ( !v11 )
LABEL_6:
    *a2 = 0;
  return 0LL;
}
