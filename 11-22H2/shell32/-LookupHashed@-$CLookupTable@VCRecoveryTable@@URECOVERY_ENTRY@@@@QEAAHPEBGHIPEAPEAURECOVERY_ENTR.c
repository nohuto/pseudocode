/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x18000FD24
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18000FA4C (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180010610 (Shell_GetCachedImageIndexW.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180095C70 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800A68B0 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcmp_0 @ 0x180168BBC (memcmp_0.c)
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
  int v13; // ecx
  int v14; // ecx
  bool v15; // zf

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
          goto LABEL_11;
        v13 = *((unsigned __int16 *)v12 - 4);
        if ( v13 != a4 )
          goto LABEL_11;
        v14 = (v13 & 3) - 1;
        if ( v14 )
        {
          if ( v14 != 1 || ILGetSizeAndDepth(a2, 0LL) != *((unsigned __int16 *)v12 + 4) )
            goto LABEL_11;
          v15 = memcmp_0(a2, *(const void **)v12, *((unsigned __int16 *)v12 + 4)) == 0;
        }
        else
        {
          v15 = *(_QWORD *)v12 == (_QWORD)a2;
        }
        if ( v15 )
          return (unsigned int)v10;
LABEL_11:
        ++v10;
        v12 += 32;
      }
      while ( v10 < v9 );
    }
  }
  return v4;
}
