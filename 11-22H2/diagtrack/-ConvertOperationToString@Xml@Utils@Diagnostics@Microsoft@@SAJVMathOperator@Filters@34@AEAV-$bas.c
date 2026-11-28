/*
 * XREFs of ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003DF58
 * Callers:
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18003DA90 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18003F630 (-ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(int a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r8
  const char *v4; // r9
  __int64 result; // rax
  wchar_t *v6; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  try
  {
    v3 = v2 + 2;
    v4 = 0LL;
    v2[2] = 0LL;
    *(_WORD *)a2 = 0;
    switch ( a1 )
    {
      case 0:
        if ( v2[3] )
        {
          if ( v2[3] >= 8uLL )
            v2 = (_QWORD *)*v2;
          *v3 = 1LL;
          *(_DWORD *)v2 = 43;
        }
        else
        {
          std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
            (__int64)v2,
            1uLL,
            (__int64)v3,
            L"+");
        }
        return 0LL;
      case 1:
        v6 = L"-";
        break;
      case 2:
        v6 = (wchar_t *)L"*";
        break;
      case 3:
        std::wstring::assign(v2, L"/");
        return 0LL;
      default:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
          (const char *)0x87C52430LL,
          v7);
        return 2277844016LL;
    }
    std::wstring::assign(v2, v6);
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x70,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
                           v4);
  }
  return result;
}
