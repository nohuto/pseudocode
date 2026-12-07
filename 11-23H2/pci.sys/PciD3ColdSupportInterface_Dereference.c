/*
 * XREFs of PciD3ColdSupportInterface_Dereference
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall PciD3ColdSupportInterface_Dereference(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = *(__int64 (__fastcall **)(_QWORD))(a1 + 1312);
  if ( result )
  {
    result = (__int64 (__fastcall *)(_QWORD))result(*(_QWORD *)(a1 + 1296));
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 1472));
  return result;
}
