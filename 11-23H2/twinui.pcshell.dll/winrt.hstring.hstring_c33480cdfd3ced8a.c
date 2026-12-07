/*
 * XREFs of ??0hstring@winrt@@QEAA@PEB_W@Z
 * Callers:
 *     _dynamic_initializer_for__c_animationPropertyName__
 * Callees:
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     _invalid_parameter_noinfo
 */

void *__fastcall winrt::hstring::hstring(winrt::hstring *this, const wchar_t *a2)
{
  struct winrt::impl::shared_hstring_header *v2; // rax
  struct winrt::impl::shared_hstring_header *v3; // rbx

  v2 = winrt::impl::precreate_hstring_on_heap((winrt::impl *)0xD);
  v3 = v2;
  if ( v2 == (struct winrt::impl::shared_hstring_header *)-28LL )
  {
    *(_DWORD *)_o__errno() = 22;
    invalid_parameter_noinfo();
  }
  else
  {
    *(_OWORD *)((char *)v2 + 28) = *(_OWORD *)L"Translation.Y";
    *(_QWORD *)((char *)v2 + 44) = *(_QWORD *)L"ion.Y";
    *((_WORD *)v2 + 26) = aTranslationY[12];
  }
  qword_18098F290 = v3;
  return &qword_18098F290;
}
