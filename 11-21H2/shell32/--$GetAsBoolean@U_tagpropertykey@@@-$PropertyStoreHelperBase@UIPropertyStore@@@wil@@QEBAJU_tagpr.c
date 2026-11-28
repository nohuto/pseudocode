/*
 * XREFs of ??$GetAsBoolean@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x180043CD4
 * Callers:
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x180043C94 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        _BYTE *a3)
{
  HRESULT v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-68h] BYREF
  int v7; // [rsp+30h] [rbp-58h]
  BOOL pfRet; // [rsp+40h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0;
  propvarIn.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v6, &propvarIn);
  if ( v4 >= 0 )
  {
    if ( propvarIn.vt )
    {
      *a3 = 0;
      pfRet = 0;
      v4 = PropVariantToBoolean(&propvarIn, &pfRet);
      if ( v4 >= 0 )
        *a3 = pfRet;
    }
    else
    {
      v4 = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)v4;
}
