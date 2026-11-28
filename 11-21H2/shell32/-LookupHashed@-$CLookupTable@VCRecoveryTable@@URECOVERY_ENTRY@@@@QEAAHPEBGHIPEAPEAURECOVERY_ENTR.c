/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x18002ADD4
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 */

__int64 __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
        struct _DSA **a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3,
        int a4)
{
  unsigned int v4; // ebp
  struct _DSA *v8; // rcx
  int v9; // esi
  int v10; // edi
  char *ItemPtr; // rax
  char *v12; // rbx
  int v14; // ecx
  int v15; // ecx
  bool v16; // zf

  v4 = -1;
  if ( a2 )
  {
    v8 = *a1;
    v9 = v8 ? *(_DWORD *)v8 : 0;
    v10 = 0;
    ItemPtr = (char *)DSA_GetItemPtr(v8, 0);
    if ( v9 > 0 )
    {
      v12 = ItemPtr + 8;
      do
      {
        if ( *((_DWORD *)v12 + 2) != a3 )
          goto LABEL_7;
        v14 = *((unsigned __int16 *)v12 - 4);
        if ( v14 != a4 )
          goto LABEL_7;
        v15 = (v14 & 3) - 1;
        if ( v15 )
        {
          if ( v15 != 1 || ILGetSizeAndDepth(a2, 0LL) != *((unsigned __int16 *)v12 + 4) )
            goto LABEL_7;
          v16 = memcmp_0(a2, *(const void **)v12, *((unsigned __int16 *)v12 + 4)) == 0;
        }
        else
        {
          v16 = *(_QWORD *)v12 == (_QWORD)a2;
        }
        if ( v16 )
          return (unsigned int)v10;
LABEL_7:
        ++v10;
        v12 += 24;
      }
      while ( v10 < v9 );
    }
  }
  return v4;
}
