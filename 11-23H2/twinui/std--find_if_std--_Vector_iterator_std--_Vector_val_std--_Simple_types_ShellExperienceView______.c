/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___ @ 0x180014B10
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800416B4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800418D0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

HSTRING *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___(
        HSTRING *a1,
        HSTRING a2,
        HSTRING a3,
        HSTRING **a4)
{
  HSTRING i; // rsi
  Microsoft::WRL::Wrappers::Details *v8; // rcx
  HSTRING *result; // rax

  for ( i = a2; i != a3; i += 6 )
  {
    v8 = (Microsoft::WRL::Wrappers::Details *)*((_QWORD *)i + 1);
    if ( v8 && !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v8, **a4, a3) )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
