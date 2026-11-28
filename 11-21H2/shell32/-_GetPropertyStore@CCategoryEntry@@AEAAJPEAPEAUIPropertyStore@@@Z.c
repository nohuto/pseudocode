/*
 * XREFs of ?_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1802FDCAC
 * Callers:
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FC7FC (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetMaxCount@CCategoryEntry@@QEAAJH@Z @ 0x1802FD074 (-SetMaxCount@CCategoryEntry@@QEAAJH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCategoryEntry::_GetPropertyStore(CCategoryEntry *this, struct IPropertyStore **a2)
{
  void **v2; // rdi
  struct IPropertyStore *v4; // rcx
  HRESULT v5; // ebx
  struct IPropertyStore v7; // rax

  v2 = (void **)((char *)this + 24);
  v4 = (struct IPropertyStore *)*((_QWORD *)this + 3);
  v5 = 0;
  if ( !v4 )
  {
    v5 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v2);
    if ( v5 < 0 )
    {
      *a2 = 0LL;
      return (unsigned int)v5;
    }
    (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1), *v2);
    v4 = (struct IPropertyStore *)*v2;
  }
  v7.lpVtbl = v4->lpVtbl;
  *a2 = v4;
  ((void (*)(void))v7.lpVtbl->AddRef)();
  return (unsigned int)v5;
}
