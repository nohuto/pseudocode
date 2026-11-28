/*
 * XREFs of ??$_Hash_array_representation@_W@std@@YA_KQEB_W_K@Z @ 0x1800CAEA4
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18012D260 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Hash_array_representation<wchar_t>(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // r8
  unsigned __int64 i; // rdx
  __int64 v5; // rax

  v2 = 2 * a2;
  v3 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < v2; v3 = 0x100000001B3LL * (v5 ^ v3) )
  {
    v5 = *(unsigned __int8 *)(i + a1);
    ++i;
  }
  return v3;
}
