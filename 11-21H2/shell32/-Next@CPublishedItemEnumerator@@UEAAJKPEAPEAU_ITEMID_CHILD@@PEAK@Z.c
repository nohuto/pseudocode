/*
 * XREFs of ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803B2060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B08E4 (-CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MOD.c)
 *     ?ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z @ 0x1803B2BD8 (-ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z.c)
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ @ 0x1803B31BC (-_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ.c)
 *     ?_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z @ 0x1803B3554 (-_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z.c)
 */

__int64 __fastcall CPublishedItemEnumerator::Next(
        CPublishedItemsFolder **this,
        __int64 a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int ItemDescAt; // ebx
  int v8; // r8d
  unsigned int v9; // edx
  struct IPublishedItemDescription *v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  ItemDescAt = CPublishedItemEnumerator::_EnsureDescription((CPublishedItemEnumerator *)this);
  if ( ItemDescAt >= 0 )
  {
    v9 = *((_DWORD *)this + 9);
    ItemDescAt = 1;
    do
    {
      if ( v9 >= *((_DWORD *)this + 11) + *((_DWORD *)this + 10) )
        break;
      ItemDescAt = CPublishedItemEnumerator::_GetItemDescAt((CPublishedItemEnumerator *)this, v9, v8, &v11);
      if ( !ItemDescAt )
      {
        ItemDescAt = ShouldShowBasedOnCapabilities(this[7], v11);
        if ( !ItemDescAt )
        {
          ItemDescAt = CPublishedItemsFolder::CreateItemFromData(
                         this[6],
                         v11,
                         (enum FOLDER_ENUM_MODE)((*((_DWORD *)this + 8) >> 12) & 1),
                         a3);
          if ( ItemDescAt >= 0 )
          {
            if ( a4 )
              *a4 = 1;
          }
        }
        (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( ItemDescAt < 0 )
        ItemDescAt = 1;
      v9 = ++*((_DWORD *)this + 9);
    }
    while ( ItemDescAt == 1 );
  }
  return (unsigned int)ItemDescAt;
}
