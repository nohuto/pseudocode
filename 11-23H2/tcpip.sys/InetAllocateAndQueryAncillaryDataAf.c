/*
 * XREFs of InetAllocateAndQueryAncillaryDataAf
 * Callers:
 *     RawCreateMessageIndication
 *     UdpCreateMessageIndication
 * Callees:
 *     InetQueryAncillaryDataAf
 *     memset
 */

PVOID __fastcall InetAllocateAndQueryAncillaryDataAf(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5, void *a6)
{
  int v10; // eax
  SIZE_T v11; // rdx
  PVOID Pool2; // rbx

  v10 = *a5;
  if ( *a5 )
  {
    if ( v10 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, 0LL, a5) < 0 )
      {
        goto LABEL_14;
      }
      v11 = (unsigned int)(a4 + *a5);
      goto LABEL_5;
    }
  }
  else if ( !a4 )
  {
    goto LABEL_14;
  }
  if ( a6 )
  {
    Pool2 = a6;
    goto LABEL_11;
  }
  v11 = (unsigned int)(v10 + a4);
LABEL_5:
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v11, 'DAnI');
  if ( !Pool2 )
  {
    goto LABEL_15;
  }
LABEL_11:
  memset(Pool2, 0, (unsigned int)(a4 + *a5));
  if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, (__int64)Pool2, a5) < 0 )
  {
    if ( a6 )
    {
LABEL_15:
      *a5 = 0;
      return Pool2;
    }
    ExFreePoolWithTag(Pool2, 0);
LABEL_14:
    Pool2 = 0LL;
    goto LABEL_15;
  }
  return Pool2;
}
