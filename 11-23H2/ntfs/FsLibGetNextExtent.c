/*
 * XREFs of FsLibGetNextExtent @ 0x1C02AE520
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C5C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C026E828 (NtfsAddToMatchingDeallocatedClusters.c)
 *     FsLibIsExtentListEmpty @ 0x1C02AED70 (FsLibIsExtentListEmpty.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibGetNextExtent(__int64 **a1, _QWORD *a2, _QWORD *a3)
{
  __int64 *v5; // rcx
  char v7; // al
  char result; // al
  unsigned __int64 *v9; // rdx
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r8
  __int64 *v12; // rax

  v5 = a1[1];
  v7 = 1;
  if ( v5 )
  {
    v9 = (unsigned __int64 *)(a1 + 2);
  }
  else
  {
    v5 = (__int64 *)**a1;
    if ( v5 == *a1 )
      return 0;
    v9 = (unsigned __int64 *)(a1 + 2);
    a1[1] = v5;
    a1[2] = 0LL;
    v7 = 0;
  }
  if ( v7 )
    goto LABEL_8;
  while ( !v5[2 * *v9 + 4] )
  {
LABEL_8:
    v10 = *((unsigned int *)v5 + 4);
    v11 = *v9 + 1;
    if ( *v9 >= v10 || v11 >= v10 )
    {
      v12 = (__int64 *)*v5;
      v5 = v12;
      if ( v12 == *a1 )
      {
        *v9 = v11;
        return 0;
      }
      a1[1] = v12;
      v11 = 0LL;
    }
    *v9 = v11;
  }
  result = 1;
  *a2 = v5[2 * *v9 + 3];
  *a3 = a1[1][2 * *v9 + 4];
  return result;
}
