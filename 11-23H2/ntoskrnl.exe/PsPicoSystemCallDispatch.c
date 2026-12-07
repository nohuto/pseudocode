/*
 * XREFs of PsPicoSystemCallDispatch
 * Callers:
 *     PsPicoAltSystemCallDispatch
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PsPicoSystemCallDispatch(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  ((void (__fastcall *)(__int64 *))qword_140C381A8)(&v3);
  return *(_QWORD *)(a1 + 48);
}
