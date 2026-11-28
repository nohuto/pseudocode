/*
 * XREFs of RssUpdateNaturalProcessors @ 0x1C024852C
 * Callers:
 *     RssControlAttachClient @ 0x1C02484F0 (RssControlAttachClient.c)
 *     RssProcessorAddHandler @ 0x1C02522CC (RssProcessorAddHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

int RssUpdateNaturalProcessors()
{
  __int64 v0; // rbx
  __int64 v1; // rax
  unsigned int v2; // ecx
  unsigned int i; // r8d
  unsigned int j; // edx
  unsigned int v5; // edx
  int *v6; // r8
  __int64 v7; // r10
  unsigned int k; // r9d
  __int64 v9; // rcx

  v0 = (*(unsigned __int16 (**)(void))RssControl)();
  LODWORD(v1) = KeQueryActiveProcessorCountEx(0xFFFFu);
  v2 = 0;
  for ( i = v1; v2 < i; ++v2 )
  {
    for ( j = v2; j < (unsigned int)v0; dword_1C0222C00[v1] = v2 )
    {
      v1 = j;
      j += i;
    }
  }
  if ( (_DWORD)v0 )
  {
    v5 = v0;
    v6 = dword_1C0222C00;
    v7 = v0;
    do
    {
      for ( k = v5; k < 0x80; dword_1C0222C00[v9] = *v6 )
      {
        LODWORD(v1) = *v6;
        v9 = k;
        k += v0;
      }
      ++v5;
      ++v6;
      --v7;
    }
    while ( v7 );
  }
  return v1;
}
