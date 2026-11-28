/*
 * XREFs of TxfCompareChangeEntries @ 0x1C02838F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareChangeEntries(_RTL_AVL_TABLE *a1, _QWORD *a2, unsigned int *a3)
{
  if ( *a2 < *(_QWORD *)a3 + (unsigned __int64)a3[6] )
    return *a2 >= *(_QWORD *)a3 ? 2 : 0;
  else
    return 1LL;
}
