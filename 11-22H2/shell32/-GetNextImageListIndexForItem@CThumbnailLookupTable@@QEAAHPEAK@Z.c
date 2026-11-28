/*
 * XREFs of ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z @ 0x1801B02E0
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1803E14EC (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x180359784 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetNextImageListIndexForItem(CThumbnailLookupTable *this, unsigned int *a2)
{
  unsigned int NextImageListIndex; // edi
  unsigned int *v5; // rdx
  struct _tltnode *v7; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  NextImageListIndex = CThumbnailLookupTable::_GetNextImageListIndex(this, &v7);
  if ( NextImageListIndex != -1 )
  {
    v5 = (unsigned int *)v7;
    ++*(_DWORD *)v7;
    *a2 = *v5;
    v5[1] = 1;
    v5[2] = -1;
    v5[29] = -1;
    v5[28] = -1;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return NextImageListIndex;
}
