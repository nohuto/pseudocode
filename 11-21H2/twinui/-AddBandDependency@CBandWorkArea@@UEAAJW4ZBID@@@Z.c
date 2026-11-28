/*
 * XREFs of ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180083900
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x18007D1D0 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180099280 (DSA_GetItemPtr.c)
 *     ?BandIDCompare@@YAHPEBW4ZBID@@0_J@Z @ 0x18009F370 (-BandIDCompare@@YAHPEBW4ZBID@@0_J@Z.c)
 */

__int64 __fastcall CBandWorkArea::AddBandDependency(__int64 a1, int a2)
{
  unsigned int v3; // edi
  int *v4; // rax
  int v5; // ebp
  int v6; // ebx
  const enum ZBID *ItemPtr; // rax
  int pitem; // [rsp+48h] [rbp+10h] BYREF

  pitem = a2;
  v3 = -2147317562;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v4 = *(int **)(a1 + 24);
  if ( v4 && (v5 = *v4, v6 = 0, *v4 > 0) )
  {
    while ( 1 )
    {
      ItemPtr = (const enum ZBID *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 24), v6);
      if ( !(unsigned int)BandIDCompare((const enum ZBID *)&pitem, ItemPtr, 0LL) )
        break;
      if ( ++v6 >= v5 )
        goto LABEL_3;
    }
  }
  else
  {
LABEL_3:
    v3 = -2147024882;
    if ( DSA_InsertItem(*(HDSA *)(a1 + 24), 0x7FFFFFFF, &pitem) != -1 )
      v3 = 0;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return v3;
}
