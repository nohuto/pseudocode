/*
 * XREFs of ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAKE_N@Z @ 0x1802EF5D0
 * Callers:
 *     ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x1802FB4BC (-ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800C06D0 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@std.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(void **a1, _DWORD *a2)
{
  char **v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  const char *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  char *EndPtr; // [rsp+20h] [rbp-38h] BYREF
  char *String[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::string::string((__int64)String, a1);
  v3 = String;
  if ( v20 >= 0x10 )
    v3 = (char **)String[0];
  while ( (unsigned int)_o_isspace((unsigned int)*(char *)v3) )
    v3 = (char **)((char *)v3 + 1);
  if ( *(_BYTE *)v3 == 45 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x8007000DLL);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(String);
    return 2147942413LL;
  }
  else
  {
    *(_DWORD *)_o__errno(v5, v4, v6) = 0;
    v8 = (const char *)String;
    if ( v20 >= 0x10 )
      v8 = String[0];
    v10 = strtoull(v8, &EndPtr, 0);
    if ( *EndPtr )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xC4,
              (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
              (const char *)0xD);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(String);
      return v12;
    }
    else if ( *(_DWORD *)_o__errno(EndPtr, v9, v11) == 34 )
    {
      v17 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xCA,
              (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
              (const char *)0x216);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(String);
      return v17;
    }
    else
    {
      *(_DWORD *)_o__errno(v14, v13, v15) = 0;
      if ( v10 <= 0xFFFFFFFF )
      {
        *a2 = v10;
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(String);
        return 0LL;
      }
      else
      {
        v16 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xD1,
                (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                (const char *)0x216);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(String);
        return v16;
      }
    }
  }
}
