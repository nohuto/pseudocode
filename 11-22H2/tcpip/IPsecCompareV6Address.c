/*
 * XREFs of IPsecCompareV6Address @ 0x1C01A8CD4
 * Callers:
 *     IPsecComparePktAddressWithTrafficSelector @ 0x1C01A8C40 (IPsecComparePktAddressWithTrafficSelector.c)
 * Callees:
 *     <none>
 */

char __fastcall IPsecCompareV6Address(_BYTE *a1, __int64 a2)
{
  char v2; // al
  __int64 v3; // rdx

  v2 = 0;
  v3 = a2 - (_QWORD)a1;
  while ( *a1 <= a1[v3] )
  {
    if ( *a1 < a1[v3] )
      return -1;
    ++a1;
    if ( (unsigned __int8)++v2 >= 0x10u )
      return 0;
  }
  return 1;
}
