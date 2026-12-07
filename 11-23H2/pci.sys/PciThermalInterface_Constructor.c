/*
 * XREFs of PciThermalInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciThermalInterface_Constructor(__int64 a1, __int64 a2, __int16 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 result; // rax

  if ( a4 < 0x38u )
  {
    return 3221225714LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 920LL) & 0x2000000) == 0 )
  {
    return 3221225659LL;
  }
  *(_DWORD *)(a5 + 4) = 0;
  *(_QWORD *)(a5 + 16) = PciRefDereferenceNoop;
  *(_QWORD *)(a5 + 24) = PciRefDereferenceNoop;
  *(_QWORD *)(a5 + 48) = PciThermalInterfacePassiveCoolingCallback;
  result = 0LL;
  *(_QWORD *)(a5 + 32) = 2LL;
  *(_WORD *)a5 = a4;
  *(_WORD *)(a5 + 2) = a3;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 40) = 0LL;
  return result;
}
