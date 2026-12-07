/*
 * XREFs of ??_E?$__base@$$A6AXAEB_N@Z@__function@wistd@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__base<void (bool const &)>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
