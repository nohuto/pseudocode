/*
 * XREFs of ??$AppendNumberString@_J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_J@Z @ 0x18011C09C
 * Callers:
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x18011BB20 (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x18011C05C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     swprintf_s @ 0x18019B674 (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
__int16 *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<__int64>(
        __int16 *Src,
        __int64 a2,
        __int64 a3)
{
  const wchar_t *v5; // rax
  int v6; // eax
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int128 v13; // [rsp+20h] [rbp-29h] BYREF
  __int128 v14; // [rsp+30h] [rbp-19h] BYREF
  __int64 v15; // [rsp+40h] [rbp-9h]
  __int64 v16; // [rsp+48h] [rbp-1h]
  wchar_t Buffer[8]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v18; // [rsp+60h] [rbp+17h]
  __int64 v19; // [rsp+70h] [rbp+27h]
  __int16 v20; // [rsp+78h] [rbp+2Fh]

  *(_OWORD *)Buffer = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v14, *(const void **)a2, *(_QWORD *)(a2 + 8));
  if ( Src[16] == 1 )
  {
    v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v14);
    *(_WORD *)(v11 + 2 * v15 - 2) = 88;
  }
  else if ( Src[16] == 2 )
  {
    v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v14);
    *(_WORD *)(v12 + 2 * v15 - 2) = 111;
  }
  v5 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v14);
  v6 = swprintf_s(Buffer, 0x15uLL, v5, a3);
  if ( v6 != -1 )
  {
    *(_QWORD *)&v13 = Buffer;
    *((_QWORD *)&v13 + 1) = v6;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v13, v7, v8);
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v14) )
    std::wstring::_Deallocate_for_capacity(v9, v14, v16);
  return Src;
}
