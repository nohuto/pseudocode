/*
 * XREFs of ?get_IsEnabled@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAE@Z @ 0x1801CAC40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801AAB08 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::get_IsEnabled(
        HSTRING *this,
        bool *a2)
{
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rsi
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v6; // r8
  _QWORD *v7; // rax
  unsigned __int64 v8; // rbx
  char *v10[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-20h]

  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(this[27], 0LL);
  v11 = 7LL;
  v10[2] = 0LL;
  v6 = -1LL;
  LOWORD(v10[0]) = 0;
  do
    ++v6;
  while ( StringRawBuffer[v6] );
  std::wstring::assign(v10, StringRawBuffer, v6);
  v7 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   (__int64 *)Instance + 36,
                   (__int64)v10);
  v8 = 0x8E38E38E38E38E39uLL * ((__int64)(v7[1] - *v7) >> 4);
  if ( v11 >= 8 )
    std::_Deallocate<16,0>(v10[0], 2 * v11 + 2);
  *a2 = v8 < 0x10;
  return 0LL;
}
