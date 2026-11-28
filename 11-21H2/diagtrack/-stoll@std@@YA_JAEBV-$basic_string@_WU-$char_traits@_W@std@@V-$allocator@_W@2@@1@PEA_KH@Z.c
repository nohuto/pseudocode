/*
 * XREFs of ?stoll@std@@YA_JAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z @ 0x180074EC4
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180074AC8 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_180074AC8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::stoll(wchar_t *String, wchar_t *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  __int64 result; // rax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v3 = (_DWORD *)_o__errno();
  v4 = v3;
  if ( *((_QWORD *)String + 3) >= 8uLL )
    String = *(wchar_t **)String;
  *v3 = 0;
  result = wcstoll(String, &EndPtr, 10);
  if ( String == EndPtr )
  {
    std::_Xinvalid_argument("invalid stoll argument");
    __debugbreak();
    goto LABEL_7;
  }
  if ( *v4 == 34 )
  {
LABEL_7:
    std::_Xout_of_range("stoll argument out of range");
    __debugbreak();
    JUMPOUT(0x180074F4CLL);
  }
  return result;
}
