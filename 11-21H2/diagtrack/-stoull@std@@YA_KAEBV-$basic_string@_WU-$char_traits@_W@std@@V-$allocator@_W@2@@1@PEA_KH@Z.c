/*
 * XREFs of ?stoull@std@@YA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z @ 0x180075C9C
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180074AC8 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_180074AC8.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::stoull(wchar_t *String, wchar_t *a2, int a3)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  unsigned __int64 result; // rax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v5 = (_DWORD *)_o__errno();
  v6 = v5;
  if ( *((_QWORD *)String + 3) >= 8uLL )
    String = *(wchar_t **)String;
  *v5 = 0;
  result = wcstoull(String, &EndPtr, a3);
  if ( String == EndPtr )
  {
    std::_Xinvalid_argument("invalid stoull argument");
    __debugbreak();
    goto LABEL_7;
  }
  if ( *v6 == 34 )
  {
LABEL_7:
    std::_Xout_of_range("stoull argument out of range");
    __debugbreak();
    JUMPOUT(0x180075D2ELL);
  }
  return result;
}
