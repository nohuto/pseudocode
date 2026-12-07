/*
 * XREFs of ?_SetFolderType@CTemplateBackground@@AEAAJXZ
 * Callers:
 *     ?Invoke@CTemplateBackground@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CTemplateBackground::_SetFolderType(CTemplateBackground *this)
{
  int v2; // ebx
  PCWSTR v3; // rax
  VARIANT varIn; // [rsp+30h] [rbp-28h] BYREF

  memset(&varIn, 0, sizeof(varIn));
  v2 = IUnknown_Exec(*((_QWORD *)this + 31), (__int64)&CGID_DefView, 2LL, 0LL, 0LL, (__int64)&varIn);
  if ( v2 >= 0 )
  {
    v2 = 1;
    v3 = VariantToStringWithDefault(&varIn, 0LL);
    if ( v3 )
    {
      DirectUI::Element::SetClass((__int64)this, (__int64)v3);
    }
    VariantClear(&varIn);
  }
  return (unsigned int)v2;
}
