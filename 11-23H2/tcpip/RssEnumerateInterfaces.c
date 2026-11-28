/*
 * XREFs of RssEnumerateInterfaces @ 0x1C0249B18
 * Callers:
 *     RssEnumerateAllInterfaceParameters @ 0x1C0249AE0 (RssEnumerateAllInterfaceParameters.c)
 * Callees:
 *     RssUnlockBindingList @ 0x1C009F1FC (RssUnlockBindingList.c)
 *     RssLockBindingList @ 0x1C009F224 (RssLockBindingList.c)
 */

__int64 __fastcall RssEnumerateInterfaces(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  PVOID *v7; // r9
  bool v8; // cf
  PVOID *v10; // rcx

  v3 = 0LL;
  RssLockBindingList();
  v7 = (PVOID *)RssBindingList;
  while ( v7 != &RssBindingList )
  {
    v10 = v7;
    v7 = (PVOID *)*v7;
    if ( (unsigned int)v3 < *a3 )
    {
      *(_DWORD *)(a1 + 4 * v3) = *((_DWORD *)v10 + 13);
      if ( a2 )
        *(_BYTE *)(v3 + a2) = ((_DWORD)v10[16] & 0x40) != 0;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  RssUnlockBindingList();
  v8 = *a3 < (unsigned int)v3;
  *a3 = v3;
  return v8 ? 0x105 : 0;
}
