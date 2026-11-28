/*
 * XREFs of ?ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z @ 0x180356E9C
 * Callers:
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x1801B0D9E (-_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CThumbnailLookupTable::ClearNewSystemIconExtraction(CThumbnailLookupTable *this, int a2)
{
  _QWORD *ItemPtr; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  ItemPtr = DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), a2);
  v5 = ItemPtr;
  if ( ItemPtr )
  {
    v6 = ItemPtr[10];
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5[10] + 16LL))(v5[10]);
      v5[10] = 0LL;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
