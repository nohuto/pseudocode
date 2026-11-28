/*
 * XREFs of ?__clone@?$__func@P6A_NAEBUexperiment@fc@@@Z$$A6A_N0@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6A_NAEBUexperiment@fc@@@Z@23@@Z @ 0x1800E5E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<bool (*)(fc::experiment const &),bool (fc::experiment const &)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax

  *a2 = &wistd::__function::__func<bool (*)(fc::experiment const &),bool (fc::experiment const &)>::`vftable';
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
