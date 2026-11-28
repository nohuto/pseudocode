/*
 * XREFs of ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x1802C6D48
 * Callers:
 *     ?FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z @ 0x1802CC580 (-FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CECF0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F194 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?New@CharClass@re2@@CAPEAV12@H@Z @ 0x1802C71A0 (-New@CharClass@re2@@CAPEAV12@H@Z.c)
 */

struct re2::CharClass *__fastcall re2::CharClassBuilder::GetCharClass(re2::CharClassBuilder *this)
{
  struct re2::CharClass *v2; // rax
  int v3; // r10d
  struct re2::CharClass *v4; // r9
  __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = re2::CharClass::New(*((_DWORD *)this + 6));
  v3 = 0;
  v4 = v2;
  v5 = 0LL;
  v6 = **((_QWORD **)this + 2);
  v8 = v6;
  while ( v6 != *((_QWORD *)this + 2) )
  {
    *(_QWORD *)(v5 + *((_QWORD *)v4 + 1)) = *(_QWORD *)(v6 + 28);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v8);
    v6 = v8;
  }
  *((_DWORD *)v4 + 4) = v3;
  *((_DWORD *)v4 + 1) = *((_DWORD *)this + 2);
  *(_BYTE *)v4 = ((*(_DWORD *)this ^ *((_DWORD *)this + 1)) & 0x3FFFFFF) == 0;
  return v4;
}
