/*
 * XREFs of ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18030BF70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x180169094 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18029A688 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureInitialized@CRemoveMediaServerCommand@@AEAAJXZ @ 0x180310BA0 (-_EnsureInitialized@CRemoveMediaServerCommand@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRemoveMediaServerCommand::GetState(
        CRemoveMediaServerCommand *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int ItemAt; // ebx
  PROPVARIANT String1; // [rsp+30h] [rbp-58h] BYREF
  void *v11; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 1;
  ItemAt = 0;
  if ( a2 )
  {
    ItemAt = CRemoveMediaServerCommand::_EnsureInitialized((CRemoveMediaServerCommand *)((char *)this - 16));
    if ( ItemAt >= 0 )
    {
      v11 = 0LL;
      ItemAt = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v11);
      if ( ItemAt >= 0 )
      {
        memset(&String1, 0, sizeof(String1));
        ItemAt = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v11 + 104LL))(
                   v11,
                   &PKEY_DeviceDisplay_Category,
                   &String1);
        if ( ItemAt >= 0 && String1.vt == 8 && !wcscmp_0(String1.bstrVal, L"Multimedia.DMS") )
          ItemAt = (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD, unsigned int *))(**((_QWORD **)this + 9) + 56LL))(
                     *((_QWORD *)this + 9),
                     a2,
                     a3,
                     a4);
        PropVariantClear(&String1);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
    }
  }
  return (unsigned int)ItemAt;
}
