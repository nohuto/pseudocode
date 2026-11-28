/*
 * XREFs of PciPtmControlInterface_Constructor @ 0x1C0079900
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000E580 (memset.c)
 */

__int64 __fastcall PciPtmControlInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax
  __int64 result; // rax

  v5 = *(_DWORD **)(a1 + 200);
  if ( !v5 || *v5 )
    return 3221225659LL;
  if ( a4 < 0x40u )
    return 3221225507LL;
  memset(a5, 0, a4);
  *a5 = 65600;
  *((_QWORD *)a5 + 6) = PciPtmControlInterface_Enable;
  *((_QWORD *)a5 + 7) = PciPtmControlInterface_Disable;
  *((_QWORD *)a5 + 2) = PciPtmControlInterface_Reference;
  *((_QWORD *)a5 + 3) = PciPtmControlInterface_Dereference;
  *((_QWORD *)a5 + 4) = PciPtmControlInterface_QueryGranularity;
  *((_QWORD *)a5 + 5) = PciPtmControlInterface_QueryTimeSource;
  result = 0LL;
  *((_QWORD *)a5 + 1) = a1;
  return result;
}
