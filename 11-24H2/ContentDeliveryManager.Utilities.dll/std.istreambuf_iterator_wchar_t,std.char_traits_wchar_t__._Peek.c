/*
 * XREFs of ?_Peek@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@AEBA_WXZ
 * Callers:
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z
 * Callees:
 *     ?sgetc@?$basic_streambuf@_WU?$char_traits@_W@std@@@std@@QEAAGXZ
 */

__int64 __fastcall std::istreambuf_iterator<wchar_t>::_Peek(__int64 a1)
{
  unsigned __int16 ***v2; // rcx
  __int16 v3; // ax
  __int64 result; // rax

  v2 = *(unsigned __int16 ****)a1;
  if ( !v2 || (v3 = std::wstreambuf::sgetc(v2), v3 == -1) )
  {
    *(_QWORD *)a1 = 0LL;
  }
  else
  {
    *(_WORD *)(a1 + 10) = v3;
  }
  result = *(unsigned __int16 *)(a1 + 10);
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
