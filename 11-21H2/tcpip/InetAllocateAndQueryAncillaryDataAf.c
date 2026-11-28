/*
 * XREFs of InetAllocateAndQueryAncillaryDataAf @ 0x1C012D220
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C001B810 (UdpCreateMessageIndication.c)
 *     RawCreateMessageIndication @ 0x1C00A6160 (RawCreateMessageIndication.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 *     InetQueryAncillaryDataAf @ 0x1C012D3E0 (InetQueryAncillaryDataAf.c)
 */

void *__fastcall InetAllocateAndQueryAncillaryDataAf(int a1, int a2, int a3, int a4, int *a5, void *a6)
{
  int v10; // eax
  __int64 v11; // rdx
  void *Pool2; // rbx

  v10 = *a5;
  if ( *a5 )
  {
    if ( v10 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, 0, (__int64)a5) < 0 )
        goto LABEL_14;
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
  Pool2 = (void *)ExAllocatePool2(66LL, v11, 1145138761LL);
  if ( !Pool2 )
    goto LABEL_15;
LABEL_11:
  memset(Pool2, 0, (unsigned int)(a4 + *a5));
  if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, (_DWORD)Pool2, (__int64)a5) < 0 )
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
