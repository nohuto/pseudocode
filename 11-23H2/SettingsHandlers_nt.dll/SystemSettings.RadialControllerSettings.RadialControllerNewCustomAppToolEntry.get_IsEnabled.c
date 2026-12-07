/*
 * XREFs of ?get_IsEnabled@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::get_IsEnabled(
        HSTRING *this,
        bool *a2)
{
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rdi
  WCHAR *StringRawBuffer; // rax
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  _BYTE v10[32]; // [rsp+20h] [rbp-38h] BYREF

  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(this[27], 0LL);
  std::wstring::wstring((__int64)v10, StringRawBuffer);
  v6 = (__int64 *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                    (__int64 *)Instance + 36,
                    (__int64)v10);
  v7 = v6[1];
  v8 = *v6;
  std::wstring::_Tidy_deallocate((__int64)v10);
  *a2 = 0x8E38E38E38E38E39uLL * ((v7 - v8) >> 4) < 0x10;
  return 0LL;
}
