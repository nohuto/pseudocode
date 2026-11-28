/*
 * XREFs of ??_G?$__func@V_lambda_dd88a9ab3bbbf7d273e106f2ea437e73_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180188980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_dd88a9ab3bbbf7d273e106f2ea437e73_,void (enum wil::RegistryChangeKind)>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
