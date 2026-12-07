/*
 * XREFs of _anonymous_namespace_::GetMessageForHresult
 * Callers:
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall anonymous_namespace_::GetMessageForHresult(_QWORD *a1, DWORD a2)
{
  DWORD v3; // eax
  HLOCAL v4; // rdx
  HLOCAL hMem; // [rsp+70h] [rbp+8h] BYREF

  hMem = 0LL;
  v3 = FormatMessageW(0x1300u, 0LL, a2, 0x400u, (LPWSTR)&hMem, 0, 0LL);
  v4 = hMem;
  if ( v3 >= 2 && *((_WORD *)hMem + v3 - 2) == 13 && *((_WORD *)hMem + v3 - 1) == 10 )
  {
    v3 -= 2;
  }
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  std::wstring::_Construct<1,unsigned short const *>(a1, v4, v3);
  LocalFree(hMem);
  return a1;
}
