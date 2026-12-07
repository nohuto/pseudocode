/*
 * XREFs of WbFreeWarbirdProcess
 * Callers:
 *     sub_140707690
 * Callees:
 *     ExFreePoolWithTag
 *     sub_140706914
 *     sub_140707254
 *     sub_1407F2958
 *     sub_1407F2990
 *     WbFreeMemoryBlock
 */

__int64 __fastcall WbFreeWarbirdProcess(_DWORD *P)
{
  unsigned int v1; // edi
  unsigned int i; // esi
  unsigned int j; // ebp
  char *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned int k; // esi

  v1 = 0;
  if ( P )
  {
    for ( i = 0; i < P[23]; ++i )
    {
      sub_140707254((__int64)P, *(_QWORD *)(P[22] * i + *((_QWORD *)P + 13)));
    }
    sub_1407F2958((__int64)(P + 22));
    for ( j = 0; j < P[3]; ++j )
    {
      sub_140706914((__int64)P, *(_QWORD *)(P[2] * j + *((_QWORD *)P + 3)));
    }
    sub_1407F2958((__int64)(P + 2));
    v5 = (char *)(P + 16);
    while ( 1 )
    {
      v6 = *(_QWORD *)v5;
      if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 || (v7 = *(_QWORD *)v6, *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v5 = v7;
      *(_QWORD *)(v7 + 8) = v5;
      if ( (char *)v6 == v5 )
      {
        break;
      }
      sub_140706914((__int64)P, v6);
    }
    for ( k = 0; k < P[35]; ++k )
    {
      sub_1407F2990(*(_QWORD **)(P[34] * k + *((_QWORD *)P + 19)));
    }
    sub_1407F2958((__int64)(P + 34));
    if ( P[47] )
    {
      do
      {
        WbFreeMemoryBlock(*(PVOID **)(P[46] * v1++ + *((_QWORD *)P + 25)));
      }
      while ( v1 < P[47] );
    }
    sub_1407F2958((__int64)(P + 46));
    ExFreePoolWithTag(P, 0);
  }
  return 0LL;
}
