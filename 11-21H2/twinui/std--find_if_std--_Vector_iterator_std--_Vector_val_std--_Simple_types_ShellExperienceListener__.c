/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___ @ 0x18006B670
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006B3CC (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006B6E0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

HSTRING *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___(
        HSTRING *a1,
        HSTRING a2,
        HSTRING a3,
        HSTRING *a4)
{
  HSTRING i; // rsi
  HSTRING *result; // rax

  for ( i = a2; i != a3; i += 10 )
  {
    if ( *((_BYTE *)i + 32)
      && !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          *(Microsoft::WRL::Wrappers::Details **)(*((_QWORD *)i + 1) + 8LL),
                          *a4,
                          a3) )
    {
      break;
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
