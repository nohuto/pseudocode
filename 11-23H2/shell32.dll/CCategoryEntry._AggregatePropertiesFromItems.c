/*
 * XREFs of ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCategoryEntry::_AggregatePropertiesFromItems(
        HDSA *this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        struct IPropertyStore *a4)
{
  int ItemKeyArray; // ebx
  unsigned int v8; // edi
  PROPERTYKEY **v9; // rsi
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  ItemKeyArray = CreateItemKeyArray(this + 2, 1, (void **)&v13);
  if ( ItemKeyArray >= 0 )
  {
    ItemKeyArray = CreateItemArrayFromItemStore(
                     0LL,
                     (__int64)a3,
                     (__int64)a2,
                     v13,
                     (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     (__int64)&v12);
    if ( ItemKeyArray >= 0 )
    {
      ItemKeyArray = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                       v12,
                       8LL,
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &v11);
      if ( ItemKeyArray >= 0 )
      {
        v8 = 0;
        v9 = &off_180709F40;
        do
        {
          if ( ItemKeyArray < 0 )
          {
            break;
          }
          memset(&pvar, 0, sizeof(pvar));
          ItemKeyArray = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
                           v11,
                           *v9,
                           &pvar);
          if ( ItemKeyArray >= 0 )
          {
            ItemKeyArray = ((__int64 (__fastcall *)(struct IPropertyStore *, PROPERTYKEY *, PROPVARIANT *))a4->lpVtbl->SetValue)(
                             a4,
                             *v9,
                             &pvar);
            PropVariantClear(&pvar);
          }
          ++v8;
          ++v9;
        }
        while ( v8 < 0xB );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)ItemKeyArray;
}
