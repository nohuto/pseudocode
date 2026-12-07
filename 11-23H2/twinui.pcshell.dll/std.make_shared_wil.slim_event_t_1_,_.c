/*
 * XREFs of ??$make_shared@V?$slim_event_t@$00@wil@@$$V@std@@YA?AV?$shared_ptr@V?$slim_event_t@$00@wil@@@0@XZ
 * Callers:
 *     _anonymous_namespace_::EnsureWebExperiencePackageInstalled$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<wil::slim_event_t<1>,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(24LL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
  v3[4] = 0;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 4;
  return result;
}
