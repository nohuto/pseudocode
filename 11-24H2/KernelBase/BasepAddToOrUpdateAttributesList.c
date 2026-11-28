/*
 * XREFs of BasepAddToOrUpdateAttributesList @ 0x180112F78
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CBFDC (BasepConvertWin32AttributeList.c)
 *     AddToOrUpdateAttributesList @ 0x1801904B8 (AddToOrUpdateAttributesList.c)
 * Callees:
 *     <none>
 */

void __fastcall BasepAddToOrUpdateAttributesList(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // r11d
  __int64 *v5; // r10
  __int64 v6; // rbx
  unsigned int i; // ecx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx

  v4 = *a4;
  if ( a2 )
  {
    v5 = (__int64 *)(a1 + 8);
    v6 = a2;
    do
    {
      for ( i = 0; ; ++i )
      {
        v8 = *v5;
        if ( i >= v4 )
          break;
        v9 = 32LL * i;
        if ( *(_QWORD *)(v9 + a3 + 8) == v8 )
        {
          *(_QWORD *)(v9 + a3 + 16) = v5[1];
          *(_QWORD *)(v9 + a3 + 24) = v5[2];
          goto LABEL_9;
        }
      }
      v10 = 32LL * v4++;
      *(_QWORD *)(v10 + a3 + 8) = v8;
      *(_QWORD *)(v10 + a3 + 16) = v5[1];
      *(_QWORD *)(v10 + a3 + 32) = v5[3];
      *(_QWORD *)(v10 + a3 + 24) = v5[2];
LABEL_9:
      v5 += 4;
      --v6;
    }
    while ( v6 );
  }
  *a4 = v4;
}
