/*
 * XREFs of _anonymous_namespace_::SynthesizeDescription
 * Callers:
 *     ?SetOutputValueOnTarget@CBaseExpression@@IEAAJPEAVCResource@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetExpressionTypeString
 *     swprintf_s
 */

__int64 __fastcall anonymous_namespace_::SynthesizeDescription(__int64 a1, __int64 a2)
{
  const wchar_t *ExpressionTypeString; // rax
  int v4; // r9d
  __int64 v5; // rdx
  int v6; // eax
  wchar_t *v7; // rdx
  int v9; // [rsp+28h] [rbp-F0h]
  wchar_t Buffer[104]; // [rsp+30h] [rbp-E8h] BYREF

  ExpressionTypeString = anonymous_namespace_::GetExpressionTypeString(*(_DWORD *)(a2 + 152));
  v9 = v4;
  v6 = swprintf_s(Buffer, 0x64uLL, L"%s::%s::%d", off_1802CDB20[*(unsigned int *)(v5 + 212)], ExpressionTypeString, v9);
  if ( v6 < 0 || (v7 = Buffer, (unsigned __int64)v6 > 0x64) )
  {
    v7 = L"::ERROR::";
  }
  std::wstring::wstring(a1, v7);
  return a1;
}
