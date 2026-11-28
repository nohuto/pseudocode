/*
 * XREFs of ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1801C4BB0
 * Callers:
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1801C56D4 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x180456F28 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 * Callees:
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     ILCreate @ 0x180643874 (ILCreate.c)
 */

__int64 __fastcall CMergedFolder::_CreateWrap(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        __int16 a4,
        struct _ITEMID_CHILD **a5)
{
  unsigned int v8; // edi
  int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rbx

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = *(unsigned __int16 *)a2;
  v10 = ILCreate((unsigned int)(v9 + 24));
  v11 = v10;
  if ( v10 )
  {
    *(_DWORD *)(v10 + 8) = 4;
    *(_WORD *)v10 = v9 + 22;
    *(_WORD *)(v10 + 2) = 0;
    *(_DWORD *)(v10 + 4) = 1298625857;
    *(_DWORD *)(v10 + 12) = 1;
    *(_WORD *)(v10 + 18) = a3;
    if ( *(_DWORD *)(v10 + 8) >= 4u )
      *(_WORD *)(v10 + 16) = a4;
    memcpy_0((void *)(v10 + 20), a2, *(unsigned __int16 *)a2);
    if ( *(_DWORD *)(v11 + 8) >= 4u )
      *(_WORD *)(*(unsigned __int16 *)(v11 + 20) + v11 + 20) = 0;
    *a5 = (struct _ITEMID_CHILD *)v11;
    return 0;
  }
  return v8;
}
