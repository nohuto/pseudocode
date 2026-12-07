/*
 * XREFs of ?GetSubscriptionPlacementNameFromSubscriptionId@SubscribedContentStore@CreativeFramework@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     ?CreateSubscriptionHandle@SubscribedContentStore@CreativeFramework@@YAXPEBGPEAPEAX@Z
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CreativeFramework::SubscribedContentStore::GetSubscriptionPlacementNameFromSubscriptionId(
        _QWORD *a1,
        _WORD *a2,
        char a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD v8[2]; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v10[232]; // [rsp+48h] [rbp-120h] BYREF
  const void *v11[4]; // [rsp+130h] [rbp-38h] BYREF

  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    v8,
    (__int64)a2,
    a3);
  v5 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v9, L"SubscribedContent");
  v6 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v5, L"-");
  std::operator<<<unsigned short,std::char_traits<unsigned short>>(v6, a2);
  std::basic_stringbuf<unsigned short>::str((__int64)v10, v11);
  std::wstring::wstring(a1, v11);
  std::wstring::_Tidy(v11, 1, 0LL);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v8);
  return a1;
}
