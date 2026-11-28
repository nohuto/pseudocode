/*
 * XREFs of ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x180305254
 * Callers:
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x180169A74 (-_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z.c)
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x180302FE8 (--1CThumbnailLookupTable@@QEAA@XZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x180304940 (-Release@CQueueItem@@UEAAKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x1804D28E0 (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 */

void __fastcall CThumbnailLookupTable::_ClearThumbnailExtraction(CThumbnailLookupTable *this, int a2)
{
  __int64 v4; // rcx
  int *v5; // rax
  int v6; // esi
  int i; // edi
  __int64 v8; // rbp
  CThumbnailQueueItem **v9; // rbx
  char *ItemPtr; // rax
  CThumbnailQueueItem **v11; // rbx
  __int64 v12; // rdi

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v4 = *((_QWORD *)this + 2);
  if ( a2 == -1 )
  {
    v5 = *(int **)(v4 + 16);
    if ( v5 )
    {
      v6 = *v5;
      for ( i = 0; i < v6; ++i )
      {
        v8 = 8LL;
        v9 = (CThumbnailQueueItem **)((char *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i) + 16);
        do
        {
          if ( *v9 )
          {
            CThumbnailQueueItem::SetUndispatchable(*v9);
            CQueueItem::Release(*v9);
            *v9 = 0LL;
          }
          ++v9;
          --v8;
        }
        while ( v8 );
      }
    }
  }
  else
  {
    ItemPtr = (char *)DSA_GetItemPtr(*(HDSA *)(v4 + 16), a2);
    if ( ItemPtr )
    {
      v11 = (CThumbnailQueueItem **)(ItemPtr + 16);
      v12 = 8LL;
      do
      {
        if ( *v11 )
        {
          CThumbnailQueueItem::SetUndispatchable(*v11);
          CQueueItem::Release(*v11);
          *v11 = 0LL;
        }
        ++v11;
        --v12;
      }
      while ( v12 );
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
