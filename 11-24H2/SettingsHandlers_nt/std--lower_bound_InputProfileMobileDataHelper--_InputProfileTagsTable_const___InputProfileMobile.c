/*
 * XREFs of std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_0d6f5e23a800eee07ccd97a587a66f8b___ @ 0x1802ADDE8
 * Callers:
 *     ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z @ 0x1802ADFD4 (-FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z.c)
 * Callees:
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802ADFB0 (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

wchar_t **__fastcall std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_0d6f5e23a800eee07ccd97a587a66f8b___(
        __int64 a1,
        __int64 a2,
        LPCWCH *a3)
{
  wchar_t **v3; // rsi
  unsigned __int64 v5; // rbx
  LPCWCH *v6; // r14
  int v7; // eax
  unsigned int v8; // r8d
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = &off_18031AB70;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a2 - (__int64)&off_18031AB70) >> 3);
  while ( (__int64)v5 > 0 )
  {
    v6 = (LPCWCH *)&v3[3 * (v5 >> 1)];
    v7 = CompareStringOrdinal(*v6, -1, *a3, -1, 0);
    if ( !v7 )
      wil::details::in1diag3::FailFast_GetLastError(retaddr, (void *)0xD3, v8, v9);
    if ( v7 == 1 )
    {
      v3 = (wchar_t **)(v6 + 3);
      v5 += -1LL - (v5 >> 1);
    }
    else
    {
      v5 >>= 1;
    }
  }
  return v3;
}
