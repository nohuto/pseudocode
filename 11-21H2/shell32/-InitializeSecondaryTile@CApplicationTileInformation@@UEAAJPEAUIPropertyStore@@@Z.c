/*
 * XREFs of ?InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x180478180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180218518 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18047725C (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x18047942C (-_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z.c)
 */

int __fastcall CApplicationTileInformation::InitializeSecondaryTile(
        CApplicationTileInformation *this,
        struct IPropertyStore *a2)
{
  int result; // eax
  __int64 v4; // r8
  __int64 v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+30h] [rbp-20h]
  ULONG v8; // [rsp+40h] [rbp-10h] BYREF

  *((_DWORD *)this + 26) = 66557;
  *((_DWORD *)this + 27) = 1;
  *((_DWORD *)this + 28) = 2;
  result = CApplicationTileInformation::_InitializeWithPropertyStore(this, a2);
  if ( result >= 0 )
  {
    v7 = 4;
    v6 = PKEY_SecondaryTiles_Private_OriginalTileFlags;
    result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>((_QWORD *)this + 9, &v6, &v8);
    if ( result == -2147023728 )
    {
      v7 = 14;
      v6 = PKEY_Tile_Flags;
      result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                 (_QWORD *)this + 9,
                 (__int64)&v6,
                 v4,
                 &v8);
      if ( result >= 0 )
      {
        v5 = *((_QWORD *)this + 9);
        LOWORD(v6) = 19;
        DWORD2(v6) = v8;
        return (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v5 + 48LL))(
                 v5,
                 &PKEY_SecondaryTiles_Private_OriginalTileFlags,
                 &v6);
      }
    }
  }
  return result;
}
