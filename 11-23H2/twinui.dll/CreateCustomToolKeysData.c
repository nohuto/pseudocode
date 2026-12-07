/*
 * XREFs of CreateCustomToolKeysData
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CreateCustomToolKeysData(__int64 *a1, _DWORD **a2)
{
  char v3; // bp
  char v4; // di
  char v5; // si
  __int64 v6; // r9
  _DWORD *i; // rax
  wchar_t Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  for ( i = *a2; i != a2[1]; ++i )
  {
    if ( *i != 16 )
    {
      if ( *i == 17 )
      {
        v4 = 1;
        continue;
      }
      if ( *i == 18 )
      {
        v3 = 1;
        continue;
      }
      if ( (unsigned int)(*i - 160) >= 2 )
      {
        v6 = (unsigned int)*i;
        continue;
      }
    }
    v5 = 1;
  }
  swprintf_s(Buffer, 0x40uLL, L"%d", v6, 0, a1);
  std::wstring::wstring(a1, (char *)Buffer);
  if ( v3 )
  {
    std::wstring::append(a1, L"a");
  }
  if ( v4 )
  {
    std::wstring::append(a1, L"c");
  }
  if ( v5 )
  {
    std::wstring::append(a1, L"s");
  }
  return a1;
}
