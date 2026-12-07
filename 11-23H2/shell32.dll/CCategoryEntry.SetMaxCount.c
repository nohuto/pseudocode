/*
 * XREFs of ?SetMaxCount@CCategoryEntry@@QEAAJH@Z
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z
 * Callees:
 *     ?_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCategoryEntry::SetMaxCount(CCategoryEntry *this, int a2)
{
  __int64 v2; // rbx
  int PropertyStore; // edi
  struct IPropertyStore *v4; // rbx
  struct IPropertyStore *v6; // [rsp+20h] [rbp-38h] BYREF
  __int16 v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]

  v2 = a2;
  PropertyStore = CCategoryEntry::_GetPropertyStore(this, &v6);
  if ( PropertyStore >= 0 )
  {
    v8 = v2;
    v4 = v6;
    v7 = 21;
    PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v6->lpVtbl->SetValue)(
                      v6,
                      &PKEY_MaxStackCount,
                      &v7);
    ((void (__fastcall *)(struct IPropertyStore *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)PropertyStore;
}
