/*
 * XREFs of ?CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180289840
 * Callers:
 *     ?GetCategoryName@CCategoryProvider@@UEAAJPEBU_GUID@@PEAGI@Z @ 0x18028AB20 (-GetCategoryName@CCategoryProvider@@UEAAJPEBU_GUID@@PEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SetPropertyKey@@YAJPEAUIUnknown@@AEBU_tagpropertykey@@@Z @ 0x18028B448 (-IUnknown_SetPropertyKey@@YAJPEAUIUnknown@@AEBU_tagpropertykey@@@Z.c)
 *     ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18028E440 (-_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 */

__int64 __fastcall CCategoryProvider::CreateCategory(
        CCategoryProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int *v4; // rax
  int Instance; // esi
  int v10; // ebp
  int v11; // ebx
  _QWORD *ItemPtr; // rax
  _QWORD *v13; // rdi
  __int64 v14; // rax
  struct IUnknown **v15; // rbx

  v4 = (int *)*((_QWORD *)this + 5);
  Instance = -2147467262;
  if ( v4 )
  {
    v10 = *v4;
    v11 = 0;
    if ( *v4 > 0 )
    {
      while ( 1 )
      {
        ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 5), v11);
        v13 = ItemPtr;
        if ( ItemPtr )
        {
          v14 = *ItemPtr - *(_QWORD *)&a2->Data1;
          if ( !v14 )
            v14 = v13[1] - *(_QWORD *)a2->Data4;
          if ( !v14 )
            break;
        }
        if ( ++v11 >= v10 )
          return (unsigned int)Instance;
      }
      v15 = (struct IUnknown **)(v13 + 5);
      if ( !v13[5] )
      {
        Instance = CCategoryProvider::_CreateInstance(this, a2, a3, (void **)v13 + 5);
        if ( Instance >= 0 )
          IUnknown_SetPropertyKey(*v15, (const struct _tagpropertykey *)(v13 + 2));
      }
      if ( *v15 )
        return ((unsigned int (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))(*v15)->lpVtbl->QueryInterface)(
                 *v15,
                 a3,
                 a4);
    }
  }
  return (unsigned int)Instance;
}
