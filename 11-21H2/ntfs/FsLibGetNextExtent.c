/*
 * XREFs of FsLibGetNextExtent @ 0x1C02A0C34
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0265364 (NtfsAddToMatchingDeallocatedClusters.c)
 *     FsLibIsExtentListEmpty @ 0x1C02A1450 (FsLibIsExtentListEmpty.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibGetNextExtent(__int64 **a1, _QWORD *a2, _QWORD *a3)
{
  __int64 *v5; // rcx
  char v6; // al
  __int64 *v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  bool v10; // cf
  unsigned __int64 v11; // rax
  char result; // al

  v5 = a1[1];
  v6 = 1;
  if ( v5 )
    goto LABEL_5;
  v5 = (__int64 *)**a1;
  if ( v5 == *a1 )
    return 0;
  a1[2] = 0LL;
  a1[1] = v5;
  while ( 1 )
  {
    v6 = 0;
LABEL_5:
    if ( !v6 )
    {
      v7 = a1[2];
      if ( v5[2 * ((_QWORD)v7 + 2)] )
      {
        result = 1;
        *a2 = v5[2 * (_QWORD)v7 + 3];
        *a3 = a1[1][2 * ((_QWORD)a1[2] + 2)];
        return result;
      }
    }
    v8 = (unsigned __int64)a1[2];
    v9 = *((unsigned int *)v5 + 4);
    v10 = v8 < v9;
    v11 = v8 + 1;
    if ( !v10 || v11 >= v9 )
      break;
LABEL_11:
    a1[2] = (__int64 *)v11;
  }
  v5 = (__int64 *)*v5;
  if ( v5 != *a1 )
  {
    a1[1] = v5;
    v11 = 0LL;
    goto LABEL_11;
  }
  a1[2] = (__int64 *)v11;
  return 0;
}
