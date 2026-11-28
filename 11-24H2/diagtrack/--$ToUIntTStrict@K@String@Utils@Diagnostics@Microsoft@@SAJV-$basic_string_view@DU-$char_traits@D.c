/*
 * XREFs of ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAKE_N@Z @ 0x1802FC978
 * Callers:
 *     ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x180308910 (-ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x180014708 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@std.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(_QWORD *a1, _DWORD *a2)
{
  _BYTE *v3; // rbx
  __int64 i; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  const char *v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  char *EndPtr; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v20[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::string::string((__int64)v20, a1);
  v3 = (_BYTE *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v20);
  for ( i = (unsigned int)(char)*v3; (unsigned int)_o_isspace(i); i = (unsigned int)(char)*v3 )
    ++v3;
  if ( *v3 == 45 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x8007000DLL);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
    return 2147942413LL;
  }
  else
  {
    *(_DWORD *)_o__errno(v6, v5, v7) = 0;
    EndPtr = 0LL;
    v9 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v20);
    v11 = strtoull(v9, &EndPtr, 0);
    if ( *EndPtr )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xC6,
              (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
              (const char *)0xD);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
      return v13;
    }
    else if ( *(_DWORD *)_o__errno(EndPtr, v10, v12) == 34 )
    {
      v18 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xCC,
              (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
              (const char *)0x216);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
      return v18;
    }
    else
    {
      *(_DWORD *)_o__errno(v15, v14, v16) = 0;
      if ( v11 <= 0xFFFFFFFF )
      {
        *a2 = v11;
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
        return 0LL;
      }
      else
      {
        v17 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xD3,
                (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                (const char *)0x216);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
        return v17;
      }
    }
  }
}
