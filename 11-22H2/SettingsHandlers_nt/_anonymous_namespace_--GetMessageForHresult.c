/*
 * XREFs of _anonymous_namespace_::GetMessageForHresult @ 0x18003D438
 * Callers:
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x18003BE88 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall anonymous_namespace_::GetMessageForHresult(char *a1, DWORD dwMessageId)
{
  DWORD v3; // eax
  HLOCAL v4; // r9
  HLOCAL hMem; // [rsp+70h] [rbp+8h] BYREF

  hMem = 0LL;
  v3 = FormatMessageW(0x1300u, 0LL, dwMessageId, 0x400u, (LPWSTR)&hMem, 0, 0LL);
  v4 = hMem;
  if ( v3 >= 2 && *((_WORD *)hMem + v3 - 2) == 13 && *((_WORD *)hMem + v3 - 1) == 10 )
    v3 -= 2;
  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  std::wstring::assign(a1, v4, v3);
  LocalFree(hMem);
  return a1;
}
