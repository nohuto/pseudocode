/*
 * XREFs of RtlApplyIndirectRelocationToPage
 * Callers:
 *     MiApplyRetpolineFixups
 * Callees:
 *     __security_check_cookie
 *     RtlpApplyGenericRetpolineFixup
 *     RtlpConstructIndirectRelocationFixup
 */

_BYTE *__fastcall RtlApplyIndirectRelocationToPage(
        unsigned __int64 a1,
        int a2,
        _DWORD *a3,
        __int64 a4,
        unsigned __int16 *a5,
        int a6,
        int a7)
{
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]

  v11 = 0LL;
  LODWORD(v12) = 0;
  WORD2(v12) = 0;
  v9 = a2 + (*a5 & 0xFFF) - 4096;
  if ( !a7 )
  {
    v9 = a2 + (*a5 & 0xFFF);
  }
  RtlpConstructIndirectRelocationFixup(v9, a3, a4, a5, a6, (__int64)&v11, v11, v12, v13);
  return RtlpApplyGenericRetpolineFixup(a1, 0x1000u, &v11, v9 - a2);
}
