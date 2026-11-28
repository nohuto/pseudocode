/*
 * XREFs of ??$AppendNumberString@F@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@F@Z @ 0x180315574
 * Callers:
 *     ??$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBF_N@Z @ 0x180315784 (--$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     swprintf_s @ 0x18019B674 (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
__int16 *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<short>(
        __int16 *Src,
        _QWORD *a2,
        __int16 a3)
{
  unsigned int v3; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  const wchar_t *v7; // rax
  int v8; // eax
  __int64 v9; // r8
  const char *v10; // r9
  __int128 v12; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v14; // [rsp+40h] [rbp-9h]
  wchar_t Buffer[8]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v16; // [rsp+60h] [rbp+17h]
  __int64 v17; // [rsp+70h] [rbp+27h]
  __int16 v18; // [rsp+78h] [rbp+2Fh]

  v3 = a3;
  *(_OWORD *)Buffer = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  std::wstring::wstring((__int64)v13, a2);
  if ( Src[16] == 1 )
  {
    v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v13);
    *(_WORD *)(v5 + 2 * v14 - 2) = 88;
  }
  else if ( Src[16] == 2 )
  {
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v13);
    *(_WORD *)(v6 + 2 * v14 - 2) = 111;
  }
  v7 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v13);
  v8 = swprintf_s(Buffer, 0x15uLL, v7, v3);
  if ( v8 != -1 )
  {
    *(_QWORD *)&v12 = Buffer;
    *((_QWORD *)&v12 + 1) = v8;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v12, v9, v10);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  return Src;
}
