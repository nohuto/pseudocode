/*
 * XREFs of ?CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1802D7DB0
 * Callers:
 *     ?GetCategoryName@CCategoryProvider@@UEAAJPEBU_GUID@@PEAGI@Z @ 0x1802D9080 (-GetCategoryName@CCategoryProvider@@UEAAJPEBU_GUID@@PEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SetPropertyKey@@YAJPEAUIUnknown@@AEBU_tagpropertykey@@@Z @ 0x1802D99A8 (-IUnknown_SetPropertyKey@@YAJPEAUIUnknown@@AEBU_tagpropertykey@@@Z.c)
 *     ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1802DC928 (-_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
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
  const GUID *ItemPtr; // rax
  const GUID *v13; // rdi
  struct IUnknown **Data4; // rbx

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
        ItemPtr = (const GUID *)DSA_GetItemPtr(*((HDSA *)this + 5), v11);
        v13 = ItemPtr;
        if ( ItemPtr )
        {
          if ( IsEqualGUID(ItemPtr, a2) )
            break;
        }
        if ( ++v11 >= v10 )
          return (unsigned int)Instance;
      }
      Data4 = (struct IUnknown **)v13[2].Data4;
      if ( !*(_QWORD *)v13[2].Data4 )
      {
        Instance = CCategoryProvider::_CreateInstance(this, a2, a3, (void **)v13[2].Data4);
        if ( Instance >= 0 )
          IUnknown_SetPropertyKey(*Data4, (const struct _tagpropertykey *)&v13[1]);
      }
      if ( *Data4 )
        return ((unsigned int (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))(*Data4)->lpVtbl->QueryInterface)(
                 *Data4,
                 a3,
                 a4);
    }
  }
  return (unsigned int)Instance;
}
