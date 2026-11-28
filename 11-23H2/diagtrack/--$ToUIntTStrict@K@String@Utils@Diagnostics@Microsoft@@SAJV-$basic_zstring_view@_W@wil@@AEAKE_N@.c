/*
 * XREFs of ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_zstring_view@_W@wil@@AEAKE_N@Z @ 0x1801B7250
 * Callers:
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKE_N@Z @ 0x180117860 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18012D260 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(const wchar_t **a1, _DWORD *a2)
{
  const wchar_t *v3; // rsi
  const wchar_t *v4; // rbx
  int i; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  wchar_t *EndPtr; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a1;
  v4 = *a1;
  for ( i = _o_isspace(**a1); i; i = _o_isspace(*v4) )
    ++v4;
  if ( *v4 == 45 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  else
  {
    *(_DWORD *)_o__errno(v7, v6, v8) = 0;
    v11 = wcstoull(v3, &EndPtr, 0);
    if ( *EndPtr )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x97,
               (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
               (const char *)0xD);
    }
    else if ( *(_DWORD *)_o__errno(EndPtr, v10, v12) == 34 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9D,
               (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
               (const char *)0x216);
    }
    else
    {
      *(_DWORD *)_o__errno(v14, v13, v15) = 0;
      if ( v11 <= 0xFFFFFFFF )
      {
        *a2 = v11;
        return 0LL;
      }
      else
      {
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xA4,
                 (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                 (const char *)0x216);
      }
    }
  }
}
