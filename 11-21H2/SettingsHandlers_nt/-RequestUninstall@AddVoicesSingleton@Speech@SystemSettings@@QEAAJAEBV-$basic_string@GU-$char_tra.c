/*
 * XREFs of ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CFA6C
 * Callers:
 *     ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D6E70 (-Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$VoiceUninstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z @ 0x1800C8FE8 (--$VoiceUninstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CFBDC (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestUninstall(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 result; // rax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v11; // [rsp+30h] [rbp-28h]
  _QWORD *v12; // [rsp+38h] [rbp-20h]
  _QWORD *v13; // [rsp+40h] [rbp-18h]
  __int128 *v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int128 *v16; // [rsp+60h] [rbp+8h] BYREF

  v16 = &v10;
  v10 = 0LL;
  v11 = 0LL;
  try
  {
    v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
    *(_QWORD *)&v10 = v3;
    *((_QWORD *)&v10 + 1) = v3;
    v11 = v3 + 4;
    v16 = &v10;
    v4 = 1LL;
    v12 = v3;
    v13 = v3;
    v14 = &v10;
    while ( v4 )
    {
      std::wstring::wstring(v3, a2);
      v3 += 4;
      v13 = v3;
      --v4;
    }
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v3, (__int64)v3);
    *((_QWORD *)&v10 + 1) = v3;
    v16 = &v10;
    v6 = SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal(v5, &v10);
    LODWORD(v16) = v6;
    VoiceDownloadTelemetry::VoiceUninstallRequestStatus<long &,unsigned short const (&)[1]>(&v16, v7);
    if ( (v6 & 0x80000000) == 0 || v6 == -2146498523 )
    {
      if ( (_QWORD)v10 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>(v10, *((__int64 *)&v10 + 1));
        std::_Deallocate<16,0>((char *)v10, ((unsigned __int64)v11 - v10) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)v6);
      if ( (_QWORD)v10 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>(v10, *((__int64 *)&v10 + 1));
        std::_Deallocate<16,0>((char *)v10, ((unsigned __int64)v11 - v10) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)v6);
      result = v6;
    }
  }
  catch ( ... )
  {
    LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xDA,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                     v8);
    return (unsigned int)v16;
  }
  return result;
}
