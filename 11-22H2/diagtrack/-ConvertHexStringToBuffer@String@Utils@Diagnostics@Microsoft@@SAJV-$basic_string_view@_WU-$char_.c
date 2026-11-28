/*
 * XREFs of ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800A53C0
 * Callers:
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800A47E0 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?ConvertHexStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180256C88 (-ConvertHexStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // r10d
  unsigned __int64 v8; // rsi
  unsigned int v9; // r8d
  unsigned __int64 v10; // rbx
  __int64 v11; // r11
  __int64 v12; // r9
  __int16 v13; // dx
  __int16 v14; // ax
  char v15; // dl
  __int64 v16; // rcx
  __int64 result; // rax
  int v18; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a1[1];
  v5 = 0;
  *a4 = 0;
  if ( (v4 & 1) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5EA,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    v8 = v4 >> 1;
    if ( (unsigned int)(v4 >> 1) > a3 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x5F0,
               (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
               (const char *)0x7A);
    }
    else
    {
      v9 = 0;
      v10 = v4 - 1;
      if ( v4 != 1 )
      {
        v11 = *a1;
        v12 = 0LL;
        do
        {
          v13 = *(_WORD *)(v11 + 2LL * (v9 + 1));
          v14 = *(_WORD *)(v11 + 2 * v12);
          if ( (unsigned __int16)(v13 - 48) <= 9u )
          {
            v15 = v13 - 48;
          }
          else if ( (unsigned __int16)(v13 - 65) > 5u )
          {
            if ( (unsigned __int16)(v13 - 97) > 5u )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x72D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                (const char *)0x80070057LL,
                v18);
            v15 = v13 - 87;
          }
          else
          {
            v15 = v13 - 55;
          }
          if ( (unsigned __int16)(v14 - 48) > 9u )
          {
            if ( (unsigned __int16)(v14 - 65) > 5u )
            {
              if ( (unsigned __int16)(v14 - 97) > 5u )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x72D,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                  (const char *)0x80070057LL,
                  v18);
              LOBYTE(v14) = v14 - 87;
            }
            else
            {
              LOBYTE(v14) = v14 - 55;
            }
          }
          v9 += 2;
          v16 = v5;
          v12 = v9;
          ++v5;
          *(_BYTE *)(v16 + a2) = v15 | (16 * v14);
        }
        while ( v9 < v10 );
      }
      result = 0LL;
      *a4 = v8;
    }
  }
  return result;
}
