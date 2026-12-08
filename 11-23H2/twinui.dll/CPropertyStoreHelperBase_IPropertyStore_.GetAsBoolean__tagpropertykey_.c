/*
 * XREFs of ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z
 * Callers:
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(
        _QWORD *a1,
        PROPERTYKEY *a2,
        _BYTE *a3)
{
  DWORD pid; // eax
  int FailIf; // ebx
  GUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  DWORD v8; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+78h] [rbp+10h] BYREF

  fmtid = a2->fmtid;
  propvarIn.vt = 0;
  pid = a2->pid;
  *a3 = 0;
  v8 = pid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&fmtid, &propvarIn);
  if ( FailIf >= 0 )
  {
    *a3 = 0;
    pfRet = 0;
    if ( propvarIn.vt )
    {
      FailIf = PropVariantToBoolean(&propvarIn, &pfRet);
      if ( FailIf >= 0 )
      {
        *a3 = pfRet;
      }
    }
    else
    {
      FailIf = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)FailIf;
}
