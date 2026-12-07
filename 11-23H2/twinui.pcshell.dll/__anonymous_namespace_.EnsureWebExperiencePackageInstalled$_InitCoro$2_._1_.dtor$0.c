/*
 * XREFs of __anonymous_namespace_::EnsureWebExperiencePackageInstalled$_InitCoro$2_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall _anonymous_namespace_::EnsureWebExperiencePackageInstalled__InitCoro_2_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 72) + 10LL) )
  {
    *(_QWORD *)(a2 + 32) = 113LL;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 72) - 112LL;
    operator delete(*(void **)(a2 + 40));
  }
}
