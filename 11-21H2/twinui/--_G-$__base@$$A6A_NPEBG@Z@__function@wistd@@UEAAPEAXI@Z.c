/*
 * XREFs of ??_G?$__base@$$A6A_NPEBG@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180119DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__base<bool (unsigned short const *)>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
