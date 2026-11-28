/*
 * XREFs of PciPtmControlInterface_QueryTimeSource @ 0x1C0079E40
 * Callers:
 *     <none>
 * Callees:
 *     PciPtmDeviceIsValidConfig @ 0x1C0079EE0 (PciPtmDeviceIsValidConfig.c)
 *     PciPtmIsTimeSourceAux @ 0x1C0079F2C (PciPtmIsTimeSourceAux.c)
 */

__int64 __fastcall PciPtmControlInterface_QueryTimeSource(__int64 a1, int *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  int v7; // ecx

  if ( !a2 || !a1 )
    return 3221225485LL;
  result = PciPtmDeviceIsValidConfig(*(_QWORD *)(a1 + 200));
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v4 + 312) & 1) != 0 )
    {
      v5 = *(_QWORD *)(v4 + 32);
      if ( v5 )
      {
        while ( (*(_DWORD *)(v5 + 1508) & 2) == 0 )
          v5 = *(_QWORD *)(v5 + 24);
        v6 = **(_QWORD **)(v5 + 8);
        if ( (unsigned __int8)PciPtmIsTimeSourceAux(v6) )
          v7 = -1;
        else
          v7 = *(_DWORD *)(*(_QWORD *)(v6 + 144) + 8LL) | (*(_DWORD *)(v6 + 292) << 8);
        *a2 = v7;
        return 0LL;
      }
      else
      {
        return 3221225858LL;
      }
    }
    else
    {
      return 3221225860LL;
    }
  }
  return result;
}
