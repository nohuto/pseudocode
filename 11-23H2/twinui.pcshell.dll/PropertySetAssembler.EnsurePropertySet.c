/*
 * XREFs of ?EnsurePropertySet@PropertySetAssembler@@AEAAXXZ
 * Callers:
 *     ?Insert@PropertySetAssembler@@QEAA_NPEB_WPEAUIInspectable@@1@Z
 * Callees:
 *     ??$ActivateInstance@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@01@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall PropertySetAssembler::EnsurePropertySet(PropertySetAssembler *this)
{
  __int64 v2; // rdi
  int v3; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*(_QWORD *)this )
  {
    v5 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.PropertySet",
      0x2Bu,
      0x2Au);
    v2 = v5;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this);
    v3 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           v2,
           this);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        228LL,
        (__int64)"shellcommon\\internal\\shell\\inc\\propertysetassembler.h",
        (const char *)(unsigned int)v3,
        (int)hstringHeader.Reserved.Reserved1);
    }
  }
}
