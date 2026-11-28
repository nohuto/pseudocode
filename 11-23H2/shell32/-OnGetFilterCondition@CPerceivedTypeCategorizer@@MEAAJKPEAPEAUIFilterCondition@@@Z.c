/*
 * XREFs of ?OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802DA5B0
 * Callers:
 *     ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802DA2C0 (-OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x1802D81D8 (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 */

HRESULT __fastcall CPerceivedTypeCategorizer::OnGetFilterCondition(
        CPerceivedTypeCategorizer *this,
        int a2,
        struct IFilterCondition **a3)
{
  LONG v3; // edi
  HRESULT result; // eax
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // [rsp+28h] [rbp-850h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-838h] BYREF
  WCHAR pwszText[1024]; // [rsp+60h] [rbp-818h] BYREF

  *a3 = 0LL;
  v3 = a2 - 10;
  propvar.lVal = a2 - 10;
  propvar.vt = 3;
  result = PSFormatForDisplay(&PKEY_PerceivedType, &propvar, PDFF_DEFAULT, pwszText, 0x400u);
  if ( result >= 0 )
  {
    propvar.vt = 3;
    propvar.lVal = v3;
    return CreateFilterConditionValueEx(pwszText, v6, &PKEY_PerceivedType, 1u, &propvar, v7, a3);
  }
  return result;
}
