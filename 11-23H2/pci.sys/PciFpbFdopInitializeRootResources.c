/*
 * XREFs of PciFpbFdopInitializeRootResources
 * Callers:
 *     PciFpbFdoInitializeNode
 * Callees:
 *     PciFpbAddBusNumberRangeToRoot
 *     PciFpbArbiterInitialize
 */

__int64 __fastcall PciFpbFdopInitializeRootResources(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)a1[48];
  if ( (result & 2) != 0 )
  {
    PciFpbArbiterInitialize((__int64)a1, a2, (__int64)(a1 + 14));
    return PciFpbAddBusNumberRangeToRoot(
             a1,
             (unsigned int)(unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 292LL) + 1,
             (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 296LL));
  }
  return result;
}
