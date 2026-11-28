/*
 * XREFs of ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1805AF5F4
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x1805AEF38 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180088BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z @ 0x1805AF520 (-_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x1805AFBBC (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z.c)
 */

HRESULT __fastcall PropsToXmlEngine::_WritePropvarAttrib(
        struct IXmlWriter **this,
        const unsigned __int16 *a2,
        PROPVARIANT *pvar)
{
  HRESULT result; // eax
  PWSTR v7; // rax
  PWSTR v8; // rdi
  const unsigned __int16 *v9; // r8
  unsigned __int16 *v10; // rdx
  size_t v11; // r9
  unsigned __int16 v12[264]; // [rsp+20h] [rbp-238h] BYREF

  result = PropsToXmlEngine::_s_PropVarToStringPropVar(pvar);
  if ( result >= 0 )
  {
    v7 = StrChrW(a2, 0x3Au);
    v8 = v7;
    if ( !v7 )
    {
      v9 = a2;
      v10 = 0LL;
      return PropsToXmlEngine::_WritePropAttributeString(this, v10, v9, pvar->bstrVal);
    }
    v11 = v7 - a2;
    if ( v11 >= 0x104 )
      return -2147467259;
    result = StringCchCopyNW(v12, 0x104uLL, a2, v11);
    if ( result >= 0 )
    {
      v9 = v8 + 1;
      v10 = v12;
      return PropsToXmlEngine::_WritePropAttributeString(this, v10, v9, pvar->bstrVal);
    }
  }
  return result;
}
