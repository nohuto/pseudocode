/*
 * XREFs of MmFreeNonChargedSecurePages
 * Callers:
 *     PspIumAllocatePartitionState
 *     PspIumFreePartitionPages
 *     PspIumFreePartitionState
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset
 *     MiFreePagesFromMdl
 *     MiFreeSecureKernelPage
 *     MiPartitionObjectToPartition
 *     MiReturnCommit
 *     PsDereferencePartition
 */

void __fastcall MmFreeNonChargedSecurePages(void **BugCheckParameter2, int a2, unsigned int a3, ULONG_PTR *a4)
{
  __int64 v4; // r12
  ULONG_PTR *v8; // r15
  void ***v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rbx
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v15; // zf
  signed __int32 v16; // eax
  _BYTE v17[4]; // [rsp+30h] [rbp-A9h] BYREF
  ULONG_PTR v18; // [rsp+34h] [rbp-A5h] BYREF
  ULONG_PTR BugCheckParameter2a[22]; // [rsp+40h] [rbp-99h] BYREF

  v4 = a3;
  v17[0] = 0;
  memset(BugCheckParameter2a, 0, sizeof(BugCheckParameter2a));
  LODWORD(v18) = 0;
  v8 = &a4[v4];
  v9 = MiPartitionObjectToPartition(BugCheckParameter2, 1, v17);
  v12 = (unsigned int)v4;
  if ( a4 < v8 )
  {
    do
    {
      MiFreeSecureKernelPage(*a4, (__int64)v9, 0, (ULONG_PTR)BugCheckParameter2a, &v18);
      if ( !a2 && _InterlockedDecrement64((volatile signed __int64 *)v9 + 57) < 0 )
      {
        KeBugCheckEx(0x1Au, 0x42403uLL, (ULONG_PTR)v9, 0LL, 0LL);
      }
      ++a4;
    }
    while ( a4 < v8 );
    if ( (_DWORD)v18 )
    {
      BugCheckParameter2a[0] = 0LL;
      BugCheckParameter2a[4] = 0LL;
      BugCheckParameter2a[5] = (unsigned int)((_DWORD)v18 << 12);
      LOWORD(BugCheckParameter2a[1]) = 8 * ((BugCheckParameter2a[5] >> 12) + 6);
      WORD1(BugCheckParameter2a[1]) = 2;
      MiFreePagesFromMdl((ULONG_PTR)BugCheckParameter2a, 0);
    }
  }
  if ( !a2 )
  {
    goto LABEL_20;
  }
  MiReturnCommit((__int64)v9, (unsigned int)v4, v10, v11);
  if ( v9 != (void ***)MiSystemPartition
    || (CurrentPrcb = KeGetCurrentPrcb(),
        CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable,
        (_DWORD)CachedResidentAvailable == -1) )
  {
LABEL_18:
    if ( v12 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 2160, v12);
    }
    goto LABEL_20;
  }
  if ( (unsigned __int64)(v4 + CachedResidentAvailable) > 0x100 || (unsigned int)v4 >= 0x80000uLL )
  {
LABEL_15:
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v12 = (int)CachedResidentAvailable - 192 + (unsigned __int64)(unsigned int)v4;
    }
    goto LABEL_18;
  }
  while ( 1 )
  {
    v16 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
            v4 + CachedResidentAvailable,
            CachedResidentAvailable);
    v15 = (_DWORD)CachedResidentAvailable == v16;
    LODWORD(CachedResidentAvailable) = v16;
    if ( v15 )
    {
      break;
    }
    if ( v16 == -1 || (unsigned __int64)(v4 + v16) > 0x100 )
    {
      goto LABEL_15;
    }
  }
LABEL_20:
  if ( v17[0] )
  {
    PsDereferencePartition((__int64)v9[25]);
  }
}
