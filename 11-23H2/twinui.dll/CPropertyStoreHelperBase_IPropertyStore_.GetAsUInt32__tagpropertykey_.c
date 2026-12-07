/*
 * XREFs of ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z
 * Callers:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z
 *     ?GetImmersiveApplicationBackgroundColor@DialogManager@@UEAAJPEBGPEAK@Z
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
        __int64 *a1,
        __int128 *a2,
        ULONG *a3)
{
  __int64 v4; // rcx
  HRESULT v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  v7 = *a2;
  *a3 = 0;
  v4 = *a1;
  propvarIn.vt = 0;
  v8 = *((_DWORD *)a2 + 4);
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v4 + 40LL))(v4, &v7, &propvarIn);
  if ( v5 >= 0 )
  {
    if ( propvarIn.vt )
    {
      *a3 = 0;
      v5 = PropVariantToUInt32(&propvarIn, a3);
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)v5;
}
