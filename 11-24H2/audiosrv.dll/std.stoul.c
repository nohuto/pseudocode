/*
 * XREFs of ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 * Callers:
 *     ?AddExtendedTopologyInfo@EndpointInfo@@QEAAJAEBV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@00@Z
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 */

int __fastcall std::stoul(__int64 a1, wchar_t *a2, __int64 a3)
{
  _DWORD *v4; // rdi
  const wchar_t *v5; // rax
  wchar_t *v6; // rbx
  int result; // eax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v4 = (_DWORD *)_o__errno(a1, a2, a3);
  v5 = (const wchar_t *)std::wstring::c_str(a1);
  EndPtr = 0LL;
  *v4 = 0;
  v6 = (wchar_t *)v5;
  result = wcstoul(v5, &EndPtr, 10);
  if ( v6 == EndPtr )
  {
    result = std::_Xinvalid_argument((__int64)"invalid stoul argument");
    __debugbreak();
  }
  if ( *v4 == 34 )
  {
    result = std::_Xout_of_range((__int64)"stoul argument out of range");
    __debugbreak();
  }
  return result;
}
