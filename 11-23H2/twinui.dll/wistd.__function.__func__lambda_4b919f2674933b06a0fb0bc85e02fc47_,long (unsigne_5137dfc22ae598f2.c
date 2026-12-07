/*
 * XREFs of ??_E?$__func@V_lambda_4b919f2674933b06a0fb0bc85e02fc47_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_4b919f2674933b06a0fb0bc85e02fc47_,long (unsigned long)>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 1);
  *a1 = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
