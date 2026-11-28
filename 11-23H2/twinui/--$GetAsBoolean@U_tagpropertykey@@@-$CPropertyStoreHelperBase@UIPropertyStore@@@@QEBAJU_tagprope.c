/*
 * XREFs of ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x180101E90
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801D6158 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x18027D3FC (-GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180004AF4 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        _BYTE *a3)
{
  int v4; // eax
  int FailIf; // ebx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+78h] [rbp+10h] BYREF

  v7 = *a2;
  propvarIn.vt = 0;
  v4 = *((_DWORD *)a2 + 4);
  *a3 = 0;
  v8 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v7, &propvarIn);
  if ( FailIf >= 0 )
  {
    *a3 = 0;
    pfRet = 0;
    if ( propvarIn.vt )
    {
      FailIf = PropVariantToBoolean(&propvarIn, &pfRet);
      if ( FailIf >= 0 )
        *a3 = pfRet;
    }
    else
    {
      FailIf = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)FailIf;
}
