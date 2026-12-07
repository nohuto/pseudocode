/*
 * XREFs of ?CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z
 * Callers:
 *     ?GetCategoryName@CCategoryProvider@@UEAAJPEBU_GUID@@PEAGI@Z
 * Callees:
 *     ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z
 *     ?IUnknown_SetPropertyKey@@YAJPEAUIUnknown@@AEBU_tagpropertykey@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     IsEqualGUID
 */

__int64 __fastcall CCategoryProvider::CreateCategory(
        CCategoryProvider *this,
        struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  int *v4; // rax
  int Instance; // esi
  int v10; // ebp
  int v11; // ebx
  _QWORD *ItemPtr; // rax
  _QWORD *v13; // rdi
  struct IUnknown **v14; // rbx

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
          if ( IsEqualGUID(ItemPtr, a2) )
          {
            break;
          }
        }
        if ( ++v11 >= v10 )
        {
          return (unsigned int)Instance;
        }
      }
      v14 = (struct IUnknown **)(v13 + 5);
      if ( !v13[5] )
      {
        Instance = CCategoryProvider::_CreateInstance(this, a2, a3, (void **)v13 + 5);
        if ( Instance >= 0 )
        {
          IUnknown_SetPropertyKey(*v14, (const struct _tagpropertykey *)(v13 + 2));
        }
      }
      if ( *v14 )
      {
        return ((unsigned int (__fastcall *)(struct IUnknown *, struct _GUID *, void **))(*v14)->lpVtbl->QueryInterface)(
                 *v14,
                 a3,
                 a4);
      }
    }
  }
  return (unsigned int)Instance;
}
