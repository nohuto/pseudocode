/*
 * XREFs of IppLbFreeWorkItems @ 0x1C0191D98
 * Callers:
 *     IppCleanupLoopback @ 0x1C0191A50 (IppCleanupLoopback.c)
 * Callees:
 *     <none>
 */

void __fastcall IppLbFreeWorkItems(__int64 a1)
{
  char *v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rsi

  v2 = *(char **)(a1 + 20168);
  if ( v2 )
  {
    v3 = 0LL;
    v4 = 16LL;
    do
    {
      if ( *(_QWORD *)&v2[v3] )
      {
        IoFreeWorkItem(*(PIO_WORKITEM *)&v2[v3]);
        *(_QWORD *)(v3 + *(_QWORD *)(a1 + 20168)) = 0LL;
        v2 = *(char **)(a1 + 20168);
      }
      v3 += 8LL;
      --v4;
    }
    while ( v4 );
    ExFreePoolWithTag(v2, 0x776C5049u);
    *(_QWORD *)(a1 + 20168) = 0LL;
  }
}
