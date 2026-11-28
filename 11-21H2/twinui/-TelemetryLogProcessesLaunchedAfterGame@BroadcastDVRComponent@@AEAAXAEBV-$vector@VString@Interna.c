/*
 * XREFs of ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x18017E9A0
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180179ACC (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001F73C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001FB64 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800467A4 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180175CBC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18017F320 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(__int64 a1, HSTRING **a2)
{
  HSTRING *v2; // rbx
  HSTRING *v3; // rdi
  WCHAR *StringRawBuffer; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rax
  int v7; // ecx
  unsigned __int64 v8; // r9
  void **v9; // rax
  __int64 v10; // [rsp+30h] [rbp-78h] BYREF
  void *v11[4]; // [rsp+38h] [rbp-70h] BYREF
  void *v12[4]; // [rsp+58h] [rbp-50h] BYREF
  void *v13[4]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v11[3] = (void *)7;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  v2 = *a2;
  v3 = a2[1];
  try
  {
    while ( v2 != v3 )
    {
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*v2, 0LL);
      v5 = std::wstring::wstring(v13, StringRawBuffer);
      v6 = std::operator+<unsigned short>((__int64)v12, (__int64)v5, (__int64)L";");
      std::wstring::append(v11, v6, 0LL, -1LL);
      std::wstring::_Tidy(v12, 1, 0LL);
      std::wstring::_Tidy(v13, 1, 0LL);
      ++v2;
    }
    if ( (unsigned int)dword_18054CD20 > 5 && tlgKeywordOn((__int64)&dword_18054CD20, 0x400000000000LL) )
    {
      v9 = v11;
      if ( v8 >= 8 )
        v9 = (void **)v11[0];
      v10 = (__int64)v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v7,
        (int)&dword_1804A771B,
        0,
        v8,
        (const WCHAR **)&v10);
    }
    std::wstring::_Tidy(v11, 1, 0LL);
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x891,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x8007000ELL);
  }
}
