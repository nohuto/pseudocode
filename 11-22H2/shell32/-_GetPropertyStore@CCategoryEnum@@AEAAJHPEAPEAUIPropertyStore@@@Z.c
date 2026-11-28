/*
 * XREFs of ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x180351BE0
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18035174C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18035045C (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetMaxCount@CCategoryEntry@@QEAAJH@Z @ 0x180350F8C (-SetMaxCount@CCategoryEntry@@QEAAJH@Z.c)
 */

__int64 __fastcall CCategoryEnum::_GetPropertyStore(CCategoryEnum *this, int a2, struct IPropertyStore **a3)
{
  CCategoryEntry *Ptr; // rax
  int v6; // edx
  CCategoryEntry *v7; // rbp
  int *v8; // rcx
  __int64 v9; // rsi
  INT_PTR v10; // rbx
  int *v11; // rcx
  int v12; // eax
  int PropertyStore; // ebx
  const struct _GUID *v14; // r9
  void *v16; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  Ptr = (CCategoryEntry *)DPA_GetPtr(*((HDPA *)this + 20), a2);
  v6 = *((_DWORD *)this + 25);
  v7 = Ptr;
  if ( v6 == -1 )
  {
    v8 = (int *)*((_QWORD *)this + 20);
    if ( v8 )
    {
      if ( *v8 > 0 )
      {
        v9 = (unsigned int)*v8;
        v10 = 0LL;
        do
        {
          v11 = (int *)*((_QWORD *)DPA_GetPtr(*((HDPA *)this + 20), v10) + 2);
          if ( v11 )
            v12 = *v11;
          else
            v12 = 0;
          v6 = *((_DWORD *)this + 25);
          if ( v12 > v6 )
          {
            *((_DWORD *)this + 25) = v12;
            v6 = v12;
          }
          ++v10;
          --v9;
        }
        while ( v9 );
      }
    }
  }
  PropertyStore = CCategoryEntry::SetMaxCount(v7, v6);
  if ( PropertyStore >= 0 )
  {
    PropertyStore = CCategoryEntry::GetPropertyStore(
                      (struct _DSA **)v7,
                      *((struct IItemStore **)this + 6),
                      *((struct IShellFolder **)this + 17),
                      v14,
                      &v16);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))v16)(
                        v16,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  return (unsigned int)PropertyStore;
}
