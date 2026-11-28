/*
 * XREFs of PciBridgeInterface_GetPowerParameters @ 0x1C005EDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciBridgeInterface_GetPowerParameters(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // r11
  int v4; // r10d
  int v5; // eax
  _DWORD *result; // rax

  v3 = *(_DWORD **)(a1 + 200);
  v4 = 0;
  switch ( *v3 )
  {
    case 4:
      goto LABEL_2;
    case 5:
      v5 = v3[455];
      break;
    case 6:
LABEL_2:
      v5 = v3[453];
      break;
    default:
      v5 = 0;
      break;
  }
  *a2 = v5;
  result = *(_DWORD **)(a1 + 200);
  if ( *result == 4 || *result == 6 )
    v4 = result[452];
  *a3 = v4;
  return result;
}
