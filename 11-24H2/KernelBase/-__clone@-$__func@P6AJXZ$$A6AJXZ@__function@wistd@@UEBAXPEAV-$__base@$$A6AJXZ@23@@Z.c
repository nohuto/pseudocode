/*
 * XREFs of ?__clone@?$__func@P6AJXZ$$A6AJXZ@__function@wistd@@UEBAXPEAV?$__base@$$A6AJXZ@23@@Z @ 0x1801206D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<long (*)(void),long (void)>::__clone(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = &wistd::__function::__func<long (*)(void),long (void)>::`vftable';
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
