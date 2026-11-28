/*
 * XREFs of ??$ToUIntTStrict@G@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAGE_N@Z @ 0x1802DC6C8
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180037574 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x180014708 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@std.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned short>(_QWORD *a1, _WORD *a2)
{
  _BYTE *v3; // rbx
  __int64 i; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 result; // rax
  const char *v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  char *EndPtr; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v21[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    std::string::string((__int64)v21, a1);
    v3 = (_BYTE *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v21);
    for ( i = (unsigned int)(char)*v3; (unsigned int)_o_isspace(i); i = (unsigned int)(char)*v3 )
      ++v3;
    if ( *v3 == 45 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD,
        (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
        (const char *)0x8007000DLL);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v21);
      result = 2147942413LL;
    }
    else
    {
      *(_DWORD *)_o__errno(v6, v5, v7) = 0;
      EndPtr = 0LL;
      v10 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v21);
      v12 = strtoull(v10, &EndPtr, 0);
      if ( *EndPtr )
      {
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xC6,
                (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                (const char *)0xD);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v21);
        result = v14;
      }
      else if ( *(_DWORD *)_o__errno(EndPtr, v11, v13) == 34 )
      {
        v19 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xCC,
                (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                (const char *)0x216);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v21);
        result = v19;
      }
      else
      {
        *(_DWORD *)_o__errno(v16, v15, v17) = 0;
        if ( v12 <= 0xFFFF )
        {
          *a2 = v12;
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v21);
          result = 0LL;
        }
        else
        {
          v18 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xD3,
                  (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                  (const char *)0x216);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v21);
          result = v18;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD9,
                           (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                           v8);
  }
  return result;
}
