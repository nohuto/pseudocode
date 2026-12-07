/*
 * XREFs of FindSubspace
 * Callers:
 *     RegisterSubspace
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FindSubspace(int a1)
{
  __int64 v2; // rbx
  __int64 i; // rax

  v2 = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_1C0012AF8,
    0LL);
  for ( i = qword_1C0012B00; (__int64 *)i != &qword_1C0012B00; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 48) == a1 )
    {
      v2 = i;
      break;
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1C0012AF8);
  return v2;
}
