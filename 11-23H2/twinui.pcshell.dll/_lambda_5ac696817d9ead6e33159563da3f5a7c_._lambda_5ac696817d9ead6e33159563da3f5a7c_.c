/*
 * XREFs of _lambda_5ac696817d9ead6e33159563da3f5a7c_::_lambda_5ac696817d9ead6e33159563da3f5a7c_
 * Callers:
 *     ?StartSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall lambda_5ac696817d9ead6e33159563da3f5a7c_::_lambda_5ac696817d9ead6e33159563da3f5a7c_(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        _BYTE *a5)
{
  __int64 v5; // rax
  __int64 result; // rax

  v5 = *a3;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = v5;
  std::wstring::wstring((_QWORD *)(a1 + 16), a4);
  result = a1;
  *(_BYTE *)(a1 + 48) = *a5;
  return result;
}
