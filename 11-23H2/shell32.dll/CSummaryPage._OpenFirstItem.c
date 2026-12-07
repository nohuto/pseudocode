/*
 * XREFs of ?_OpenFirstItem@CSummaryPage@@AEAAJXZ
 * Callers:
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?ShowAsRemovePropertiesDialog@CSummaryPage@@QEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIPropertyStore@@W4SRPD_FLAGS@@@Z
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IPropertyStore_GetBool
 */

__int64 __fastcall CSummaryPage::_OpenFirstItem(CSummaryPage *this)
{
  struct IShellItemArray **v1; // rsi
  int ItemAt; // ebx
  __int64 *v5; // [rsp+30h] [rbp-28h] BYREF
  void *v6; // [rsp+38h] [rbp-20h] BYREF

  v1 = (struct IShellItemArray **)((char *)this + 64);
  if ( *((_QWORD *)this + 8)
    || (ItemAt = STORAGE_SHCreateShellItemArrayFromDataObject(
                   *((_QWORD *)this + 6),
                   (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (__int64)v1),
        ItemAt >= 0) )
  {
    ((void (__fastcall *)(struct IShellItemArray *, char *))(*v1)->lpVtbl->GetCount)(*v1, (char *)this + 72);
    ItemAt = IShellItemArray_GetItemAt(*v1, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6);
    if ( ItemAt >= 0 )
    {
      ItemAt = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 **))(*(_QWORD *)v6 + 64LL))(
                 v6,
                 64LL,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v5);
      if ( ItemAt >= 0 )
      {
        IPropertyStore_GetBool(v5, (__int64)&PKEY_DRM_IsProtected, (BOOL *)this + 25);
        (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)ItemAt;
}
